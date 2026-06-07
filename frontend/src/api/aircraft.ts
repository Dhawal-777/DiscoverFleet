import axios from 'axios';

const API_BASE_URL = import.meta.env.VITE_API_URL || 'http://localhost:5000/api';

export const aircraftApi = {
  getManufacturers: async () => {
    const { data } = await axios.get(`${API_BASE_URL}/manufacturers`);
    return data;
  },
  getAircraftByManufacturer: async (manufacturer: string) => {
    const { data } = await axios.get(`${API_BASE_URL}/manufacturer/${manufacturer}`);
    return data;
  },
  getAircraftById: async (id: number) => {
    const { data } = await axios.get(`${API_BASE_URL}/${id}`);
    return data;
  }
};