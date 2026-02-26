void __fastcall dhash_set_timeout(uint32_t timeout)
{
  if ( timeout >= 131071 )
  {
    timeout = 131071;
  }

  set_time_out_control(timeout | 0x80000000);
}
