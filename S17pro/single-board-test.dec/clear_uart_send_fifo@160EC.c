unsigned int __fastcall clear_uart_send_fifo(unsigned __int8 which_chain)
{
  int v1; // r6
  pthread_mutex_t *v2; // r10
  char v3; // r9
  int v4; // r3
  int v5; // r2
  unsigned int v6; // r8
  int v7; // r5
  unsigned int v8; // r4

  v1 = which_chain;
  v2 = &uart_send_mutex[which_chain];
  pthread_mutex_lock(v2);
  switch ( v1 )
  {
    case 0:
      v3 = 24;
      v4 = 101;
      v5 = 100;
      v6 = 96;
      goto LABEL_x126;

    case 1:
      v3 = 16;
      v4 = 103;
      v5 = 102;
      v6 = 96;
      goto LABEL_x126;

    case 2:
      v3 = 8;
      v4 = 105;
      v5 = 104;
      v6 = 96;
      goto LABEL_x126;

    case 3:
      v3 = 0;
      v4 = 107;
      v5 = 106;
      v6 = 96;
      goto LABEL_x126;

    case 4:
      v3 = 24;
      v4 = 109;
      v5 = 108;
      v6 = 97;
      goto LABEL_x126;

    case 5:
      v3 = 16;
      v4 = 111;
      v5 = 110;
      v6 = 97;
      goto LABEL_x126;

    case 6:
      v3 = 8;
      v4 = 113;
      v5 = 112;
      v6 = 97;
      goto LABEL_x126;

    case 7:
      v3 = 0;
      v4 = 115;
      v5 = 114;
      v6 = 97;
      goto LABEL_x126;

    case 8:
      v3 = 24;
      v4 = 117;
      v5 = 116;
      v6 = 98;
      goto LABEL_x126;

    case 9:
      v3 = 16;
      v4 = 119;
      v5 = 118;
      v6 = 98;

LABEL_x126:
      v7 = 21;
      printf("--- %s: chain_send_ready_addr %d, chain_send_buffer_addr %d\n", "clear_uart_send_fifo", v5, v4);
      break;

    default:
      printf("%s: The uart%d is not supported!!!\n", "clear_uart_send_fifo", v1);
      pthread_mutex_unlock(v2);
      return 1;
  }

  while ( 1 )
  {
    v8 = read_axi_fpga(v6) >> v3;
    if ( (unsigned __int8)v8 == 255 )
    {
      break;
    }

    printf("%s: waiting fpga uart%d clear send fifo space ...\n", "clear_uart_send_fifo", v1);
    usleep(3000u);
    if ( !--v7 )
    {
      printf("%s: uart%d always dose not has enough send fifo space, break\n", "clear_uart_send_fifo", v1);
      pthread_mutex_unlock(v2);
      return (unsigned __int8)v8;
    }
  }

  pthread_mutex_unlock(v2);
  return 0;
}
