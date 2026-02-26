int __fastcall high_speed_uart_set_config(uint32_t chain_id, bitmain_uart_conf_type_t type, void *val, int32_t size)
{
  pthread_mutex_t *v5; // r4
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( !val )
  {
    return -3;
  }

  v5 = &uart_send_mutex[chain_id];
  sub_4B294(v5);
  if ( type )
  {
    sub_4B58C(tmp42, 2048u, "unknown set config type = %d\n");
    applog(1, tmp42, 0);
  }
  else
  {
    fpga_write(15u, *(_DWORD *)val << 16);
  }

  pthread_mutex_unlock(v5);
  return -5;
}
