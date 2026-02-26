void __cdecl set_timeout(int final_freq, int percent)
{
  FILE *pFile; // [sp+1Ch] [bp+Ch]

  dev->timeout = percent * (dev->addrInterval * (16777216 / calculate_core_number(dev->corenum)) / final_freq) / 100;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: freq %d final timeout=%d\n",
        "driver-btm-soc.c",
        4964,
        "set_timeout",
        final_freq,
        dev->timeout);
    }

    fclose(pFile);
  }

  if ( opt_multi_version )
  {
    set_time_out_control((opt_multi_version * dev->timeout) & 0x1FFFF | 0x80000000);
  }
  else
  {
    set_time_out_control(dev->timeout & 0x1FFFF | 0x80000000);
  }
}
