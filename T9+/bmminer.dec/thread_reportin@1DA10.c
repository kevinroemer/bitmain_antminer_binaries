void __fastcall thread_reportin(thr_info *thr)
{
  cgpu_info *cgpu; // r5

  thr->getwork = 0;
  cgtime(&thr->last);
  cgpu = thr->cgpu;
  cgpu->status = alive::LIFE_WELL;
  cgpu->device_last_well = time(nullptr);
}
