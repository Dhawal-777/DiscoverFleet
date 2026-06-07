import React, { useState, useEffect } from 'react';
import { useParams } from 'react-router-dom';
import { aircraftApi } from '../api/aircraft';
import { HeaderWrapper, HeaderLink } from '../components/Header';
import styles from '../styles/Fleet.module.css';
import AircraftCard from '../components/AircraftCard';

export default function Fleet() {
  const { manufacturer } = useParams<{ manufacturer: string }>();
  const [aircraft, setAircraft] = useState([]);
  const [loading, setLoading] = useState(true);
  const [error, setError] = useState<string | null>(null);

  useEffect(() => {
    async function loadData() {
      try {
        setLoading(true);
        const data = await aircraftApi.getAircraftByManufacturer(manufacturer);
        setAircraft(data);
      } catch (err) {
        setError('Failed to load aircraft data');
        console.error(err);
      } finally {
        setLoading(false);
      }
    }
    if (manufacturer) loadData();
  }, [manufacturer]);

  if (loading) return <div className={styles.loading}>Loading fleet...</div>;
  if (error) return <div className={styles.error}>{error}</div>;

  return (
    <>
      <HeaderWrapper>
        <HeaderLink to="/">← Back to Home</HeaderLink>
        <HeaderLink>{manufacturer.toUpperCase()} Fleet</HeaderLink>
      </HeaderWrapper>

      <h1 className={styles.title}>{manufacturer.toUpperCase()} Aircraft Fleet</h1>
      <p className={styles.subtitle}>Explore the complete lineup of {manufacturer.toLowerCase()} commercial aircraft</p>

      <div className={styles.grid}>
        {aircraft.map(ac => (
          <AircraftCard key={ac.model} aircraft={ac} />
        ))}
      </div>
    </>
  );
}