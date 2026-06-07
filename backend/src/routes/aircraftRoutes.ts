import { Router } from 'express';
import aircraftController from '../controllers/aircraftController';

const router = Router();

router.get('/manufacturers', aircraftController.getManufacturers);
router.get('/manufacturer/:manufacturer', aircraftController.getAircraftByManufacturer);
router.get('/:id', aircraftController.getAircraftById);

export default router;
