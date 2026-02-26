int32_t __fastcall uart_get_config(uint32_t chain_id, bitmain_uart_conf_type_t type, void *val, int32_t *size)
{
  bool v4; // zf
  pthread_mutex_t *v5; // r4
  int32_t v9; // r9
  uint32_t baudd; // [sp+4h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v4 = size == nullptr;
  if ( size )
  {
    v4 = val == nullptr;
  }

  if ( v4 )
  {
    return -3;
  }

  v5 = &uart_send_mutex[chain_id];
  pthread_mutex_lock(v5);
  if ( type )
  {
    v9 = -5;
    snprintf(tmp42, 2048u, "unknown set config type = %d\n", type);
    applog(1, tmp42, 0);
  }
  else
  {
    baudd = 0;
    v9 = fpga_read(15u, &baudd);
    *(_DWORD *)val = baudd;
    *size = 4;
    snprintf(tmp42, 2048u, "uart_get_config return %d\n", *(_DWORD *)val);
    applog(3, tmp42, 0);
  }

  pthread_mutex_unlock(v5);
  return v9;
}
