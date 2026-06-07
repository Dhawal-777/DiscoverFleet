import { Request, Response } from 'express';
import aircraftData from '../../database/aircrafts_db';

// Helper to extract unique manufacturers
export const getManufacturers = (req: Request, res: Response) => {
  const manufacturers = [...new Set(aircraftData.map(p => p.manufacturer))];
  res.json(manufacturers);
};

// Get all aircraft for a specific manufacturer
export const getAircraftByManufacturer = (req: Request, res: Response) => {
  const { manufacturer } = req.params;
  const filtered = aircraftData.filter(p => p.manufacturer.toLowerCase() === manufacturer.toLowerCase());
  res.json(filtered);
};

// Get a single aircraft by ID (using array index as simple ID)
export const getAircraftById = (req: Request, res: Response) => {
  const id = parseInt(req.params.id, 10);
  const aircraft = aircraftData[id];
  if (!aircraft) {
    return res.status(404).json({ message: 'Aircraft not found' });
  }
  res.json(aircraft);
};