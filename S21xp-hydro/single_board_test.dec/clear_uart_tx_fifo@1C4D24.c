void __fastcall clear_uart_tx_fifo(uint32_t chain_id)
{
  pthread_mutex_t *v1; // r9
  int v3; // r4
  unsigned int v4; // r3
  unsigned int chain_send_fifo_status_addr; // [sp+Ch] [bp-818h] BYREF
  unsigned int chain_send_ready_addr; // [sp+10h] [bp-814h] BYREF
  unsigned int chain_send_buffer_addr; // [sp+14h] [bp-810h] BYREF
  unsigned int max_fpga_can_send_uart_data_len; // [sp+18h] [bp-80Ch] BYREF
  unsigned int bit_shift_num; // [sp+1Ch] [bp-808h] BYREF
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  v1 = &uart_send_mutex[chain_id];
  chain_send_fifo_status_addr = 0;
  chain_send_ready_addr = 0;
  chain_send_buffer_addr = 0;
  max_fpga_can_send_uart_data_len = 0;
  bit_shift_num = 0;
  pthread_mutex_lock(v1);
  if ( get_send_address_info(
         chain_id,
         &bit_shift_num,
         &chain_send_fifo_status_addr,
         &chain_send_ready_addr,
         &chain_send_buffer_addr) )
  {
    snprintf(tmp42, 2048u, "get_send_address_info error, chain_id = %d\n", chain_id);

LABEL_xDC2:
    applog(0, tmp42, 0);
  }
  else
  {
    v3 = 21;
    while ( 1 )
    {
      fpga_read(chain_send_fifo_status_addr, &max_fpga_can_send_uart_data_len);
      v4 = (unsigned __int8)(max_fpga_can_send_uart_data_len >> bit_shift_num);
      max_fpga_can_send_uart_data_len = v4;
      if ( v4 == 255 )
      {
        break;
      }

      printf("%s: waiting fpga uart%d clear send fifo space ...\n", "clear_uart_tx_fifo", chain_id);
      fpga_write(chain_send_ready_addr, max_fpga_can_send_uart_data_len | 0x80000000);
      usleep(3000u);
      if ( !--v3 )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: uart%d always dose not has enough send fifo space, break\n",
          "clear_uart_tx_fifo",
          chain_id);
        goto LABEL_xDC2;
      }
    }
  }

  pthread_mutex_unlock(v1);
}
