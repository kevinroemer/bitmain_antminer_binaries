void __fastcall thread_reportout(thr_info *thr)
{
  cgpu_info *cgpu; // r4

  thr->getwork = 1;
  cgtime(&thr->last);
  cgpu = thr->cgpu;
  cgpu->status = alive::LIFE_WELL;
  cgpu->device_last_well = time(nullptr);
}
