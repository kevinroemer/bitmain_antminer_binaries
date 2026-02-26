int __cdecl decrease_voltage_75j(unsigned __int8 which_chain, int opencore_vol, int target_vol, int step)
{
  char tmp42[2048]; // [sp+10h] [bp+10h] BYREF
  int diff; // [sp+810h] [bp+810h]
  int tmp_vol; // [sp+814h] [bp+814h]

  tmp_vol = opencore_vol;
  if ( opencore_vol > 1709 && tmp_vol <= 2009 && target_vol > 1709 && target_vol <= 2009 )
  {
    pthread_mutex_lock(&iic_mutex);
    while ( 1 )
    {
      diff = (tmp_vol - target_vol) / 2;
      tmp_vol -= diff;
      sleep(3u);
      if ( diff <= 2 )
      {
        break;
      }

      set_voltage_s11_into_PIC_without_disable(which_chain, tmp_vol);
      printf("the vol is %d...\n", tmp_vol);
    }

    set_voltage_s11_into_PIC_without_disable(which_chain, target_vol);
    printf("the final vol is %d\n", target_vol);
    pthread_mutex_unlock(&iic_mutex);
    return 0;
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      strcpy(tmp42, "error: input vol is not right [1710,2009], restart program please!");
      applog(5, tmp42, 0);
    }

    return -1;
  }
}
