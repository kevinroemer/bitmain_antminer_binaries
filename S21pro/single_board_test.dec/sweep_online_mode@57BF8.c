int __cdecl sweep_online_mode(float *last_matrix, float freq, int *trytime, bool reinit, uint8_t *state)
{
  float v5; // s0
  _BOOL4 statea; // [sp+1Ch] [bp+4h]
  float freqa; // [sp+28h] [bp+10h] BYREF
  float *last_matrixa; // [sp+2Ch] [bp+14h]
  char time_stamp[48]; // [sp+30h] [bp+18h] BYREF
  char tmp1[260]; // [sp+60h] [bp+48h] BYREF

  last_matrixa = last_matrix;
  freqa = v5;
  statea = reinit;
  if ( g_rt.sweep.range_freq[0] != v5 && !(_BYTE)trytime )
  {
    goto LABEL_xD64;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : pt_before_send_nonce=================== freq:%f, range[0]:%f trytime:%d\n",
    "sweep_online_mode",
    freqa,
    g_rt.sweep.range_freq[0],
    *(_DWORD *)LODWORD(freq));
  snprintf(
    tmp1,
    256u,
    "pt_before_send_nonce=================== freq:%f, range[0]:%f trytime:%d",
    freqa,
    g_rt.sweep.range_freq[0],
    *(_DWORD *)LODWORD(freq));
  log_to_file(tmp1, time_stamp);
  if ( *(_DWORD *)LODWORD(freq) == 2 )
  {
    ++*(_DWORD *)LODWORD(freq);
  }

  if ( pt_before_send_nonce(last_matrixa) )
  {
    stop_threads();
    power_down_and_fan(g_rt.config->chain);
    return -1;
  }
  else
  {
LABEL_xD64:
    pt_send_nonce(last_matrixa, *(float *)&statea, (uint8_t *)&freqa);
    return 0;
  }
}
