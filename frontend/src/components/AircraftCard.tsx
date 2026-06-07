import React from 'react';
import { Link } from 'react-router-dom';
import styles from '../styles/AircraftCard.module.css';

interface AircraftCardProps {
  aircraft: {
    manufacturer: string;
    model: string;
    year: number;
    images: string[];
    specs: {
      engine_type: string;
      range_km: number;
      seating_capacity: number;
      cruise_speed: string;
      max_takeoff_weight?: string;
    };
  };
}

export default function AircraftCard({ aircraft }: AircraftCardProps) {
  return (
    <Link to={`/plane/${aircraft.model.toLowerCase().replace(/\s+/g, '-')}`} className={styles.card}>
      <div className={styles.imageContainer}>
        <img src={aircraft.images[0]} alt={`${aircraft.manufacturer} ${aircraft.model}`} />
        <div className={styles.overlay}>
          <div className={styles.year}>{aircraft.year}</div>
        </div>
      </div>
      <div className={styles.content}>
        <h2 className={styles.model}>{aircraft.manufacturer} {aircraft.model}</h2>
        <div className={styles.specs}>
          <div className={styles.specItem}>
            <span className={styles.specLabel}>Engine:</span>
            <span className={styles.specValue}>{aircraft.specs.engine_type}</span>
          </div>
          <div className={styles.specItem}>
            <span className={styles.specLabel}>Range:</span>
            <span className={styles.specValue}>{aircraft.specs.range_km.toLocaleString()} km</span>
          </div>
          <div className={styles.specItem}>
            <span className={styles.specLabel}>Seats:</span>
            <span className={styles.specValue}>{aircraft.specs.seating_capacity}</span>
          </div>
        </div>
      </div>
    </Link>
  );
}