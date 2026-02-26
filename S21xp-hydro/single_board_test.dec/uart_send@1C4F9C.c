int32_t __fastcall uart_send(uint32_t chain_id, void *data, uint32_t size)
{
  pthread_mutex_t *v6; // r7
  int v7; // r4
  uint32_t v8; // r3
  int v10; // r4
  uint32_t v11; // r8
  unsigned __int8 *v12; // r4
  int v13; // r9
  int v14; // r3
  int v15; // lr
  uint32_t v16; // r3
  uint32_t v17; // r1
  unsigned int chain_send_fifo_status_addr; // [sp+Ch] [bp-914h] BYREF
  unsigned int chain_send_ready_addr; // [sp+10h] [bp-910h] BYREF
  unsigned int chain_send_buffer_addr; // [sp+14h] [bp-90Ch] BYREF
  unsigned int max_fpga_can_send_uart_data_len; // [sp+18h] [bp-908h] BYREF
  unsigned int bit_shift_num; // [sp+1Ch] [bp-904h] BYREF
  unsigned __int8 send_buf[256]; // [sp+20h] [bp-900h] BYREF
  char tmp42[2048]; // [sp+120h] [bp-800h] BYREF

  memset(send_buf, 0, sizeof(send_buf));
  v6 = &uart_send_mutex[chain_id];
  chain_send_fifo_status_addr = 0;
  chain_send_ready_addr = 0;
  chain_send_buffer_addr = 0;
  max_fpga_can_send_uart_data_len = 0;
  bit_shift_num = 0;
  pthread_mutex_lock(v6);
  if ( get_send_address_info(
         chain_id,
         &bit_shift_num,
         &chain_send_fifo_status_addr,
         &chain_send_ready_addr,
         &chain_send_buffer_addr) )
  {
    snprintf(tmp42, 2048u, "get_send_address_info error, chain_id = %d\n", chain_id);
    applog(0, tmp42, 0);
    pthread_mutex_unlock(&uart_send_mutex[chain_id]);
    return 0;
  }
  else
  {
    v7 = 21;
    while ( 1 )
    {
      fpga_read(chain_send_fifo_status_addr, &max_fpga_can_send_uart_data_len);
      v8 = (unsigned __int8)(max_fpga_can_send_uart_data_len >> bit_shift_num);
      max_fpga_can_send_uart_data_len = v8;
      if ( size <= v8 )
      {
        break;
      }

      usleep(3000u);
      if ( !--v7 )
      {
        pthread_mutex_unlock(&uart_send_mutex[chain_id]);
        snprintf(tmp42, 2048u, "%s: uart%d always dose not has enough send fifo space, break\n", "uart_send", chain_id);

LABEL_x5030:
        applog(0, tmp42, 0);
        return 0;
      }
    }

    v10 = 22;
    while ( 1 )
    {
      fpga_read(chain_send_ready_addr, &max_fpga_can_send_uart_data_len);
      if ( (max_fpga_can_send_uart_data_len & 2147483648) == 0 )
      {
        break;
      }

      usleep(3000u);
      if ( !--v10 )
      {
        pthread_mutex_unlock(&uart_send_mutex[chain_id]);
        snprintf(tmp42, 2048u, "%s: uart%d always busy, break\n", "uart_send", chain_id);
        goto LABEL_x5030;
      }
    }

    memcpy(send_buf, data, size);
    v11 = size >> 2;
    if ( size >> 2 )
    {
      v12 = send_buf;
      v13 = 0;
      do
      {
        v14 = v12[1];
        ++v13;
        v15 = *v12;
        v12 += 4;
        fpga_write(chain_send_buffer_addr, (v14 << 16) | (v15 << 24) | *(v12 - 1) | (*(v12 - 2) << 8));
      }
      while ( v11 != v13 );
    }

    v16 = size & 3;
    if ( (size & 3) != 0 )
    {
      if ( v16 == 2 )
      {
        v17 = (send_buf[4 * v11] << 24) | (send_buf[4 * v11 + 1] << 16);
      }

      else if ( v16 == 3 )
      {
        v17 = (send_buf[4 * v11 + 2] << 8) | (send_buf[4 * v11 + 1] << 16) | (send_buf[4 * v11] << 24);
      }
      else
      {
        v17 = send_buf[4 * v11] << 24;
      }

      fpga_write(chain_send_buffer_addr, v17);
    }

    fpga_write(chain_send_ready_addr, size | 0x80000000);
    pthread_mutex_unlock(v6);
    return size;
  }
}
