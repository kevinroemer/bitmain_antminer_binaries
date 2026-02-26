int __cdecl sweep_online_mode(
        float *curr_matrix,
        float *last_matrix,
        float freq,
        int *trytime,
        bool reinit,
        uint8_t *state)
{
  int v8; // [sp+10h] [bp-8h]
  float *curr_matrixa; // [sp+2Ch] [bp+14h] BYREF
  char tmp42[260]; // [sp+30h] [bp+18h] BYREF

  curr_matrixa = curr_matrix;
  if ( !(_BYTE)trytime )
  {
    goto LABEL_xD50;
  }

  v8 = *(_DWORD *)LODWORD(freq);
  sub_4B58C(tmp42, 256u, "pt_before_send_nonce=================== freq:%f, range[0]:%f trytime:%d");
  sub_4B504(tmp42);
  if ( *(_DWORD *)LODWORD(freq) == 2 )
  {
    ++*(_DWORD *)LODWORD(freq);
  }

  if ( pt_before_send_nonce(last_matrix) )
  {
    stop_threads();
    power_down_and_fan(g_rt.config->chain);
    return -1;
  }
  else
  {
LABEL_xD50:
    pt_send_nonce(curr_matrixa, last_matrix, *(float *)&reinit, (uint8_t *)&curr_matrixa);
    return 0;
  }
}
