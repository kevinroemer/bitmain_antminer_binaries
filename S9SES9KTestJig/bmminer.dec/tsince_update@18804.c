double tsince_update()
{
  timeval now; // [sp+0h] [bp+0h] BYREF

  cgtime(&now);
  return tdiff(&now, &update_tv_start);
}
