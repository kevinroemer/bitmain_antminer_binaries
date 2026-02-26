void __fastcall nanosleep_abstime(timespec *ts_end)
{
  while ( clock_nanosleep(1, 1, ts_end, nullptr) == 4 )
  {
    ;
  }
}
