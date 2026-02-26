void *__fastcall V9_receive_func(void *arg)
{
  int v1; // r6
  int v2; // r4
  unsigned int v3; // r5
  void *result; // r0
  int v5; // r7
  unsigned int v6; // r0
  unsigned __int8 *v7; // r2
  unsigned __int8 *v8; // r1
  unsigned int i; // r3
  unsigned __int8 v10; // t1
  unsigned __int8 *v11; // r9
  unsigned int v12; // r7
  unsigned __int8 *v13; // r3
  unsigned __int8 *v14; // r2
  unsigned __int8 v15; // t1
  char *v16; // r2
  unsigned __int8 *v17; // r3
  char v18; // t1
  unsigned __int8 temp_buf[5]; // [sp+10h] [bp-61Ch] BYREF
  char v20; // [sp+15h] [bp-617h] BYREF
  char v21; // [sp+17h] [bp-615h] BYREF
  unsigned __int8 data_buf[500]; // [sp+18h] [bp-614h] BYREF
  unsigned __int8 receive_buf[1056]; // [sp+20Ch] [bp-420h] BYREF

  v1 = *(unsigned __int8 *)arg;
  v2 = *((unsigned __int8 *)arg + 1);
  memset(receive_buf, 0, 1050u);
  v3 = 0;
  memset(data_buf, 0, sizeof(data_buf));
  memset(temp_buf, 0, sizeof(temp_buf));
  printf("%s: which_chain = %d, which_i2c = %d\n", "V9_receive_func", v1, v2);
  clear_uart_rx_fifo(v1);

LABEL_x36A:
  result = (void *)start_receive;
  if ( start_receive )
  {
    while ( 2 )
    {
      v5 = 5000000;
      usleep(5000u);
      do
      {
        while ( gIsOpeningCore )
        {
          usleep(20000u);
        }

        memset(receive_buf, 0, 1050u);
        v6 = uart_receive(v1, receive_buf, 1000u);
        if ( v6 )
        {
          v7 = &data_buf[v3 - 1];
          v8 = &data_buf[499];
          for ( i = 0; i < v6; ++i )
          {
            v10 = *++v8;
            ++v3;
            *++v7 = v10;
          }

          if ( v3 > 4 )
          {
            v11 = data_buf;
            v12 = 5 * (v3 / 5);
            do
            {
              v13 = temp_buf;
              v14 = v11;
              memset(temp_buf, 0, sizeof(temp_buf));
              do
              {
                v15 = *v14++;
                *v13++ = v15;
              }
              while ( v13 != (unsigned __int8 *)&v20 );

              if ( BM1385_is_nonce_or_reg_value(temp_buf[4]) )
              {
                if ( gStartTest && gIsOpenCoreEnd )
                {
                  v9_check_nonce(v1, temp_buf);
                }
              }
              else
              {
                V9_check_register_value(v1, temp_buf);
              }

              v11 += 5;
            }
            while ( &data_buf[v12] != v11 );

            v3 %= 5u;
            if ( v3 )
            {
              v16 = &v21;
              v17 = &data_buf[v12 - 1];
              do
              {
                v18 = *++v17;
                *++v16 = v18;
              }
              while ( v17 != &data_buf[v12 - 1 + v3] );
            }
          }

          goto LABEL_x36A;
        }

        --v5;
      }
      while ( v5 );

      result = (void *)start_receive;
      if ( start_receive )
      {
        continue;
      }

      break;
    }
  }

  return result;
}
