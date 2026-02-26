unsigned int __fastcall uart_send(unsigned __int8 which_uart, unsigned __int8 *buf, unsigned int length)
{
  int v3; // r11
  char v5; // r8
  unsigned int v6; // r5
  unsigned int v7; // r10
  unsigned int v8; // r7
  int v9; // r4
  int v11; // r4
  unsigned int v12; // r7
  unsigned __int8 *v13; // r4
  int v14; // r8
  int v15; // r3
  int v16; // lr
  int v17; // r2
  unsigned int v18; // r3
  unsigned int v19; // r1
  unsigned __int8 send_buf[516]; // [sp+8h] [bp-204h] BYREF

  v3 = which_uart;
  memset(send_buf, 0, 512u);
  pthread_mutex_lock(&uart_send_mutex[v3]);
  switch ( v3 )
  {
    case 0:
      v5 = 24;
      v6 = 101;
      v7 = 100;
      v8 = 96;
      goto LABEL_x5EAA;

    case 1:
      v5 = 16;
      v6 = 103;
      v7 = 102;
      v8 = 96;
      goto LABEL_x5EAA;

    case 2:
      v5 = 8;
      v6 = 105;
      v7 = 104;
      v8 = 96;
      goto LABEL_x5EAA;

    case 3:
      v5 = 0;
      v6 = 107;
      v7 = 106;
      v8 = 96;
      goto LABEL_x5EAA;

    case 4:
      v5 = 24;
      v6 = 109;
      v7 = 108;
      v8 = 97;
      goto LABEL_x5EAA;

    case 5:
      v5 = 16;
      v6 = 111;
      v7 = 110;
      v8 = 97;
      goto LABEL_x5EAA;

    case 6:
      v5 = 8;
      v6 = 113;
      v7 = 112;
      v8 = 97;
      goto LABEL_x5EAA;

    case 7:
      v5 = 0;
      v6 = 115;
      v7 = 114;
      v8 = 97;
      goto LABEL_x5EAA;

    case 8:
      v5 = 24;
      v6 = 117;
      v7 = 116;
      v8 = 98;
      goto LABEL_x5EAA;

    case 9:
      v5 = 16;
      v6 = 119;
      v7 = 118;
      v8 = 98;

LABEL_x5EAA:
      v9 = 21;
      break;

    default:
      printf("%s: The uart is not supported!!!\n", "uart_send");
      return 0;
  }

  while ( length > (unsigned __int8)(read_axi_fpga(v8) >> v5) )
  {
    usleep(3000u);
    if ( !--v9 )
    {
      pthread_mutex_unlock(&uart_send_mutex[v3]);
      printf("%s: uart%d always dose not has enough send fifo space, break\n", "uart_send", v3);
      return 0;
    }
  }

  v11 = 22;
  while ( (read_axi_fpga(v7) & 2147483648) != 0 )
  {
    if ( !--v11 )
    {
      pthread_mutex_unlock(&uart_send_mutex[v3]);
      printf("%s: uart%d always busy, break\n", "uart_send", v3);
      return 0;
    }

    usleep(3000u);
  }

  memcpy(send_buf, buf, length);
  v12 = length >> 2;
  if ( length >> 2 )
  {
    v13 = send_buf;
    v14 = 0;
    do
    {
      v15 = v13[1];
      ++v14;
      v16 = *v13;
      v17 = v13[3];
      v13 += 4;
      write_axi_fpga(v6, (v15 << 16) | (v16 << 24) | v17 | (*(v13 - 2) << 8));
    }
    while ( v12 != v14 );
  }

  v18 = length & 3;
  if ( (length & 3) != 0 )
  {
    if ( v18 == 2 )
    {
      v19 = (send_buf[4 * v12] << 24) | (send_buf[4 * v12 + 1] << 16);
    }

    else if ( v18 == 3 )
    {
      v19 = (send_buf[4 * v12 + 2] << 8) | (send_buf[4 * v12 + 1] << 16) | (send_buf[4 * v12] << 24);
    }
    else
    {
      v19 = send_buf[4 * v12] << 24;
    }

    write_axi_fpga(v6, v19);
  }

  write_axi_fpga(v7, length | 0x80000000);
  pthread_mutex_unlock(&uart_send_mutex[v3]);
  return length;
}
