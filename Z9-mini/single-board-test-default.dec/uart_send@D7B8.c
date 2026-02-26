size_t __fastcall uart_send(unsigned __int8 a1, const void *a2, size_t a3)
{
  int v3; // r2
  int axi_fpga; // r0
  _BYTE s[512]; // [sp+10h] [bp+10h] BYREF
  size_t v11; // [sp+210h] [bp+210h]
  size_t v12; // [sp+214h] [bp+214h]
  int v13; // [sp+218h] [bp+218h]
  signed int v14; // [sp+21Ch] [bp+21Ch]
  int v15; // [sp+220h] [bp+220h]
  int v16; // [sp+224h] [bp+224h]
  int v17; // [sp+228h] [bp+228h]
  int v18; // [sp+22Ch] [bp+22Ch]
  int v19; // [sp+230h] [bp+230h]
  int v20; // [sp+234h] [bp+234h]
  signed int i; // [sp+238h] [bp+238h]
  int v22; // [sp+23Ch] [bp+23Ch]

  v15 = 0;
  v22 = 0;
  v14 = 0;
  i = 0;
  v13 = 0;
  memset(s, 0, sizeof(s));
  v12 = a3;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  v17 = 0;
  v11 = 0;
  v16 = 0;
  pthread_mutex_lock(&uart_send_mutex[a1]);
  switch ( a1 )
  {
    case 0u:
      v16 = 24;
      v19 = 1024;
      v18 = 1028;
      v17 = 1029;
      goto LABEL_xD9E0;

    case 1u:
      v16 = 16;
      v19 = 1024;
      v18 = 1030;
      v17 = 1031;
      goto LABEL_xD9E0;

    case 2u:
      v16 = 8;
      v19 = 1024;
      v18 = 1032;
      v17 = 1033;
      goto LABEL_xD9E0;

    case 3u:
      v16 = 0;
      v19 = 1024;
      v18 = 1034;
      v17 = 1035;
      goto LABEL_xD9E0;

    case 4u:
      v16 = 24;
      v19 = 1025;
      v18 = 1036;
      v17 = 1037;
      goto LABEL_xD9E0;

    case 5u:
      v16 = 16;
      v19 = 1025;
      v18 = 1038;
      v17 = 1039;
      goto LABEL_xD9E0;

    case 6u:
      v16 = 8;
      v19 = 1025;
      v18 = 1040;
      v17 = 1041;
      goto LABEL_xD9E0;

    case 7u:
      v16 = 0;
      v19 = 1025;
      v18 = 1042;
      v17 = 1043;
      goto LABEL_xD9E0;

    case 8u:
      v16 = 24;
      v19 = 1026;
      v18 = 1044;
      v17 = 1045;
      goto LABEL_xD9E0;

    case 9u:
      v16 = 16;
      v19 = 1026;
      v18 = 1046;
      v17 = 1047;

LABEL_xD9E0:
      v22 = 0;
      break;

    default:
      printf("%s: The uart%d is not supported!!!\n", "uart_send", v3);
      return 0;
  }

  while ( 1 )
  {
    axi_fpga = read_axi_fpga(v19);
    v11 = (unsigned __int8)(axi_fpga >> v16);
    if ( v11 >= a3 )
    {
      break;
    }

    usleep(3000u);
    if ( ++v22 > 20 )
    {
      pthread_mutex_unlock(&uart_send_mutex[a1]);
      printf("%s: uart%d always dose not has enough send fifo space, break\n", "uart_send", a1);
      return 0;
    }
  }

  v22 = 0;
  while ( read_axi_fpga(v18) < 0 )
  {
    if ( v22 > 20 )
    {
      pthread_mutex_unlock(&uart_send_mutex[a1]);
      printf("%s: uart%d always busy, break\n", "uart_send", a1);
      return 0;
    }

    ++v22;
    usleep(3000u);
  }

  memcpy(s, a2, a3);
  v14 = v12 >> 2;
  for ( i = 0; i < v14; ++i )
  {
    v20 = (unsigned __int8)s[4 * i + 3]
        | ((unsigned __int8)s[4 * i] << 24)
        | ((unsigned __int8)s[4 * i + 1] << 16)
        | ((unsigned __int8)s[4 * i + 2] << 8);
    write_axi_fpga(v17, v20);
  }

  v14 = v12 & 3;
  if ( (v12 & 3) != 0 )
  {
    switch ( v14 )
    {
      case 2:
        v20 = ((unsigned __int8)s[4 * i + 1] << 16) | ((unsigned __int8)s[4 * i] << 24);
        break;

      case 3:
        v20 = ((unsigned __int8)s[4 * i + 2] << 8)
            | ((unsigned __int8)s[4 * i] << 24)
            | ((unsigned __int8)s[4 * i + 1] << 16);
        break;

      case 1:
        v20 = (unsigned __int8)s[4 * i] << 24;
        break;

      default:
        printf("%s: the uart%d send left data is 4*N length, error!!!\n", "uart_send", a1);
        break;
    }

    write_axi_fpga(v17, v20);
  }

  write_axi_fpga(v18, v12 | 0x80000000);
  pthread_mutex_unlock(&uart_send_mutex[a1]);
  return v12;
}
