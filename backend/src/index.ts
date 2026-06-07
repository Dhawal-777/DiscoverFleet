import express from 'express';
import cors from 'cors';
import aircraftRoutes from './routes/aircraftRoutes';

const app = express();
app.use(cors());
app.use(express.json());
app.use('/api', aircraftRoutes);

const PORT = process.env.PORT || 5000;
app.listen(PORT, () => {
  console.log(`Server running on port ${PORT}`);
});
