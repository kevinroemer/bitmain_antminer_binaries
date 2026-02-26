int32_t __fastcall uart_send(uint32_t chain_id, void *data, uint32_t size)
{
  pthread_mutex_t *v6; // r7
  int v7; // r4
  uint32_t v8; // r3
  const char *v9; // r2
  int v11; // r4
  uint32_t v12; // r8
  unsigned __int8 *v13; // r4
  int v14; // r9
  int v15; // r3
  int v16; // lr
  uint32_t v17; // r3
  uint32_t v18; // r1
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
  sub_4B294(v6);
  if ( get_send_address_info(
         chain_id,
         &bit_shift_num,
         &chain_send_fifo_status_addr,
         &chain_send_ready_addr,
         &chain_send_buffer_addr) )
  {
    sub_4B58C(tmp42, 2048u, "get_send_address_info error, chain_id = %d\n");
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
        v9 = "%s: uart%d always dose not has enough send fifo space, break\n";

LABEL_xB0E:
        sub_4B58C(tmp42, 2048u, v9);
        applog(0, tmp42, 0);
        return 0;
      }
    }

    v11 = 22;
    while ( 1 )
    {
      fpga_read(chain_send_ready_addr, &max_fpga_can_send_uart_data_len);
      if ( (max_fpga_can_send_uart_data_len & 2147483648) == 0 )
      {
        break;
      }

      usleep(3000u);
      if ( !--v11 )
      {
        pthread_mutex_unlock(&uart_send_mutex[chain_id]);
        v9 = "%s: uart%d always busy, break\n";
        goto LABEL_xB0E;
      }
    }

    sub_4B2D8(send_buf, data, size);
    v12 = size >> 2;
    if ( size >> 2 )
    {
      v13 = send_buf;
      v14 = 0;
      do
      {
        v15 = v13[1];
        ++v14;
        v16 = *v13;
        v13 += 4;
        fpga_write(chain_send_buffer_addr, (v15 << 16) | (v16 << 24) | *(v13 - 1) | (*(v13 - 2) << 8));
      }
      while ( v12 != v14 );
    }

    v17 = size & 3;
    if ( (size & 3) != 0 )
    {
      if ( v17 == 2 )
      {
        v18 = (send_buf[4 * v12] << 24) | (send_buf[4 * v12 + 1] << 16);
      }

      else if ( v17 == 3 )
      {
        v18 = (send_buf[4 * v12 + 2] << 8) | (send_buf[4 * v12 + 1] << 16) | (send_buf[4 * v12] << 24);
      }
      else
      {
        v18 = send_buf[4 * v12] << 24;
      }

      fpga_write(chain_send_buffer_addr, v18);
    }

    fpga_write(chain_send_ready_addr, size | 0x80000000);
    pthread_mutex_unlock(v6);
    return size;
  }
}
