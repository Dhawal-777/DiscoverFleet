import React, { useState, useEffect } from 'react';
import { useNavigate } from 'react-router-dom';
import { aircraftApi } from '../api/aircraft';
import { HeaderWrapper, HeaderLink } from '../components/Header';
import styles from '../styles/Home.module.css';

export default function Home() {
  const navigate = useNavigate();
  const [manufacturers, setManufacturers] = useState([]);
  const [selectedManufacturer, setSelectedManufacturer] = useState('');

  // Fetch manufacturers from API
  async function fetchManufacturers() {
    const data = await aircraftApi.getManufacturers();
    setManufacturers(data);
  }
  useEffect(() => {
    fetchManufacturers();
  }, []);

  // Navigate to fleet page when manufacturer is selected
  const handleSelect = (manufacturer: string) => {
    setSelectedManufacturer(manufacturer);
    navigate(`/fleet/${manufacturer.toLowerCase()}`);
  };

  return (
    <div className={styles.container}>
      <HeaderWrapper>
        <HeaderLink to="/">AirFleet Explorer</HeaderLink>
        <HeaderLink>Current: {selectedManufacturer || 'All'}</HeaderLink>
      </HeaderWrapper>

      <h1 className={styles.heading}>Select Your Aircraft Manufacturer:</h1>
      <div className={styles.filterOptions}>
        {manufacturers.map(manu => (
          <div
            key={manu}
            className={styles.filterItem}
            onClick={() => handleSelect(manu)}
          >
            <span style={{ fontWeight: 'bold' }}>{manu}</span>
          </div>
        ))}
      </div>

      <div className={styles.featureBanner}>
        <h2>Fleet Preview:</h2>
        <p>Choose a manufacturer to explore their entire lineup with detailed specs and stunning imagery.</p>
      </div>
    </div>
  );
}