void __fastcall clear_uart_rx_fifo(uint32_t chain_id)
{
  pthread_mutex_t *v2; // r4
  size_t v3; // r0
  uint32_t v4; // r6
  uint8_t *v5; // r0
  uint8_t *v6; // r7
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v2 = &uart_receive_mutex[chain_id];
  sub_4B294(v2);
  v3 = check_how_many_uart_data_in_fpga(chain_id);
  if ( v3 )
  {
    v4 = v3;
    v5 = (uint8_t *)sub_4B468(v3);
    v6 = v5;
    if ( !v5 )
    {
      sub_4B58C(tmp42, 2048u, "%s: uart%d malloc buffer error\n");
      applog(0, tmp42, 0);
      usleep(500000u);
      pthread_mutex_unlock(v2);
      return;
    }

    if ( v4 != read_uart_data_in_fpga(chain_id, v5, v4) )
    {
      sub_4B58C(tmp42, 2048u, "%s: uart%d clear rx fifo error. nbytes = %d, len = %d\n");
      applog(0, tmp42, 0);
    }

    free(v6);
    usleep(10000u);
  }

  pthread_mutex_unlock(v2);
}
