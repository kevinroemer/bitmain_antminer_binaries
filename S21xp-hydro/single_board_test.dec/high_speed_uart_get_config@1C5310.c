int __fastcall high_speed_uart_get_config(uint32_t chain_id, bitmain_uart_conf_type_t type, void *val, int32_t *size)
{
  _BOOL4 v4; // r3
  int v5; // r6
  pthread_mutex_t *v6; // r4
  uint32_t baudd[513]; // [sp+0h] [bp-804h] BYREF

  v4 = size != nullptr;
  if ( val )
  {
    v5 = v4;
  }
  else
  {
    v5 = v4 | 1;
  }

  if ( v5 )
  {
    return -3;
  }

  v6 = &uart_send_mutex[chain_id];
  pthread_mutex_lock(v6);
  if ( type == BAUD )
  {
    baudd[0] = 0;
    fpga_read(15u, baudd);
    *(_DWORD *)val = HIWORD(baudd[0]) & 0x3F;
    MEMORY[0] = 0;
    __und(255u);
  }

  snprintf((char *)baudd, 2048u, "unknown set config type = %d\n", type);
  applog(1, (const char *)baudd, 0);
  pthread_mutex_unlock(v6);
  return -5;
}
