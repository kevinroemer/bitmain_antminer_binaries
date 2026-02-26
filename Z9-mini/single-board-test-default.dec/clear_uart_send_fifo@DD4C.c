int __fastcall clear_uart_send_fifo(unsigned __int8 a1)
{
  int v4; // [sp+8h] [bp+8h]
  unsigned int v5; // [sp+14h] [bp+14h]
  char v6; // [sp+18h] [bp+18h]
  int v7; // [sp+1Ch] [bp+1Ch]

  printf("--- %s\n", "clear_uart_send_fifo");
  pthread_mutex_lock(&uart_send_mutex[a1]);
  switch ( a1 )
  {
    case 0u:
      v6 = 24;
      v7 = 1024;
      goto LABEL_xEFA;

    case 1u:
      v6 = 16;
      v7 = 1024;
      goto LABEL_xEFA;

    case 2u:
      v6 = 8;
      v7 = 1024;
      goto LABEL_xEFA;

    case 3u:
      v6 = 0;
      v7 = 1024;
      goto LABEL_xEFA;

    case 4u:
      v6 = 24;
      v7 = 1025;
      goto LABEL_xEFA;

    case 5u:
      v6 = 16;
      v7 = 1025;
      goto LABEL_xEFA;

    case 6u:
      v6 = 8;
      v7 = 1025;
      goto LABEL_xEFA;

    case 7u:
      v6 = 0;
      v7 = 1025;
      goto LABEL_xEFA;

    case 8u:
      v6 = 24;
      v7 = 1026;
      goto LABEL_xEFA;

    case 9u:
      v6 = 16;
      v7 = 1026;

LABEL_xEFA:
      v5 = 0;
      break;

    default:
      printf("%s: The uart%d is not supported!!!\n", "clear_uart_send_fifo", a1);
      pthread_mutex_unlock(&uart_send_mutex[a1]);
      return 1;
  }

  do
  {
    v4 = (unsigned __int8)(read_axi_fpga(v7) >> v6);
    if ( v4 == 255 )
    {
      pthread_mutex_unlock(&uart_send_mutex[a1]);
      return 0;
    }

    printf("%s: waiting fpga uart%d clear send fifo space ...\n", "clear_uart_send_fifo", a1);
    usleep(3000u);
    ++v5;
  }
  while ( v5 <= 20 );

  printf("%s: uart%d always dose not has enough send fifo space, break\n", "clear_uart_send_fifo", a1);
  pthread_mutex_unlock(&uart_send_mutex[a1]);
  return v4;
}
