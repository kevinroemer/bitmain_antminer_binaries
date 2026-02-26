int __cdecl get_target_airout_pcb_temp(int airin_pcb_temp)
{
  float v2; // s15
  int target_airout_pcb_temp; // [sp+Ch] [bp-10h]
  int i; // [sp+10h] [bp-Ch]
  const target_temp_args_t *ptarget_temp_arg; // [sp+14h] [bp-8h]

  if ( !is_T15() )
  {
    return 68;
  }

  if ( opt_bitmain_economic_mode )
  {
    ptarget_temp_arg = target_temp_arg[0];
  }
  else
  {
    ptarget_temp_arg = target_temp_arg[1];
  }

  if ( airin_pcb_temp <= ptarget_temp_arg->target_airin_pcb_temp )
  {
    return ptarget_temp_arg->target_airout_pcb_temp;
  }

  target_airout_pcb_temp = 68;
  for ( i = 0; i <= 2; ++i )
  {
    if ( airin_pcb_temp > ptarget_temp_arg[i].target_airin_pcb_temp
      && airin_pcb_temp <= ptarget_temp_arg[i + 1].target_airin_pcb_temp )
    {
      v2 = (double)(ptarget_temp_arg[i + 1].target_airout_pcb_temp - ptarget_temp_arg[i].target_airout_pcb_temp)
         / (double)(ptarget_temp_arg[i + 1].target_airin_pcb_temp - ptarget_temp_arg[i].target_airin_pcb_temp);
      return (int)(float)((float)((float)(airin_pcb_temp - ptarget_temp_arg[i].target_airin_pcb_temp) * v2)
                        + (float)ptarget_temp_arg[i].target_airout_pcb_temp);
    }
  }

  return target_airout_pcb_temp;
}
