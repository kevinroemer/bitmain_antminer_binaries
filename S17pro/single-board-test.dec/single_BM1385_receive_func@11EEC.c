void *__fastcall single_BM1385_receive_func(void *arg)
{
  int v1; // r4
  int v2; // r5
  unsigned int v3; // r6
  unsigned int v4; // r8
  void *result; // r0
  int v6; // r5
  unsigned int v7; // r0
  unsigned __int8 *v9; // r2
  unsigned __int8 *v10; // r3
  unsigned __int8 v11; // t1
  unsigned __int8 *v12; // r5
  unsigned __int8 *v13; // r3
  unsigned __int8 *v14; // r1
  unsigned __int8 v15; // t1
  unsigned int v16; // r5
  char *v17; // r2
  unsigned __int8 *v18; // r3
  char v19; // t1
  unsigned __int8 temp_buf[5]; // [sp+14h] [bp-5E8h] BYREF
  char v21; // [sp+19h] [bp-5E3h] BYREF
  char v22; // [sp+1Bh] [bp-5E1h] BYREF
  unsigned __int8 data_buf[500]; // [sp+1Ch] [bp-5E0h] BYREF
  unsigned __int8 receive_buf[1004]; // [sp+210h] [bp-3ECh] BYREF

  v1 = *(unsigned __int8 *)arg;
  v2 = *((unsigned __int8 *)arg + 1);
  memset(receive_buf, 0, 1000u);
  memset(data_buf, 0, sizeof(data_buf));
  memset(temp_buf, 0, sizeof(temp_buf));
  v3 = 0;
  v4 = 0;
  printf("%s: which_chain = %d, which_i2c = %d\n", "single_BM1385_receive_func", v1, v2);
  clear_uart_rx_fifo(v1);

LABEL_x1F68:
  result = (void *)start_receive;
  if ( !start_receive )
  {
    return result;
  }

  do
  {
    v6 = 5000000;
    usleep(5000u);
    while ( 1 )
    {
      memset(receive_buf, 0, 1000u);
      v7 = uart_receive(v1, receive_buf, 1000u);
      if ( v7 && v4 <= 2 )
      {
        break;
      }

      if ( !--v6 )
      {
        goto LABEL_x1F68;
      }
    }

    v9 = &data_buf[v3 - 1];
    v10 = &data_buf[499];
    do
    {
      v11 = *++v10;
      *++v9 = v11;
    }
    while ( v10 != &receive_buf[v7 - 1] );

    v3 += v7;
    if ( v3 <= 4 )
    {
      goto LABEL_x1F68;
    }

    v12 = data_buf;
    do
    {
      v13 = temp_buf;
      v14 = v12;
      memset(temp_buf, 0, sizeof(temp_buf));
      do
      {
        v15 = *v14++;
        *v13++ = v15;
      }
      while ( v13 != (unsigned __int8 *)&v21 );

      if ( (temp_buf[4] & 128u) == 0 )
      {
        if ( single_BM1385_check_register_value(v1, temp_buf) != -1 )
        {
          goto LABEL_x202A;
        }

LABEL_x2080:
        ++v4;
        goto LABEL_x202A;
      }

      if ( gStartTest && gIsOpenCoreEnd && single_BM1385_check_nonce(v1, temp_buf) == -1 )
      {
        goto LABEL_x2080;
      }

LABEL_x202A:
      v12 += 5;
    }
    while ( &data_buf[5 * (v3 / 5)] != v12 );

    v16 = 5 * (v3 / 5);
    v3 %= 5u;
    if ( !v3 )
    {
      goto LABEL_x1F68;
    }

    v17 = &v22;
    v18 = &data_buf[v16 - 1];
    do
    {
      v19 = *++v18;
      *++v17 = v19;
    }
    while ( v18 != &data_buf[v3 - 1 + v16] );

    result = (void *)start_receive;
  }
  while ( start_receive );

  return result;
}
