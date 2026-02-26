int __fastcall V9_receive_func(unsigned __int8 *a1)
{
  unsigned __int8 v2[8]; // [sp+8h] [bp+8h] BYREF
  _BYTE v3[500]; // [sp+10h] [bp+10h] BYREF
  _BYTE s[1052]; // [sp+204h] [bp+204h] BYREF
  int v5; // [sp+620h] [bp+620h]
  unsigned int v6; // [sp+624h] [bp+624h]
  unsigned int v7; // [sp+628h] [bp+628h]
  unsigned int v8; // [sp+62Ch] [bp+62Ch]
  unsigned __int8 v9; // [sp+632h] [bp+632h]
  unsigned __int8 v10; // [sp+633h] [bp+633h]
  unsigned __int8 *v11; // [sp+634h] [bp+634h]
  unsigned int k; // [sp+638h] [bp+638h]
  unsigned int j; // [sp+63Ch] [bp+63Ch]
  unsigned int i; // [sp+640h] [bp+640h]
  int v15; // [sp+644h] [bp+644h]
  unsigned int v16; // [sp+648h] [bp+648h]
  int v17; // [sp+64Ch] [bp+64Ch]

  v11 = a1;
  v10 = *a1;
  v9 = a1[1];
  memset(s, 0, 1050u);
  memset(v3, 0, sizeof(v3));
  *(_DWORD *)v2 = 0;
  v2[4] = 0;
  v8 = 0;
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v7 = 0;
  v6 = 0;
  i = 0;
  j = 0;
  k = 0;
  v5 = 0;
  printf("%s: which_chain = %d, which_i2c = %d\n", "V9_receive_func", v10, v9);
  clear_uart_rx_fifo(v10);

LABEL_x8942:
  while ( start_receive )
  {
    usleep(5000u);
    for ( i = 0; i <= 4999999; ++i )
    {
      while ( gIsOpeningCore )
      {
        usleep(20000u);
      }

      memset(s, 0, 1050u);
      v8 = uart_receive(v10, (int)s, 1000u);
      if ( v8 )
      {
        for ( j = 0; j < v8; ++j )
        {
          v3[v16++] = s[j];
        }

        if ( v16 > 4 )
        {
          v7 = v16 / 5;
          for ( j = 0; j < v7; ++j )
          {
            memset(v2, 0, 5u);
            for ( k = 0; k <= 4; ++k )
            {
              v2[k] = v3[v15++];
            }

            if ( BM1385_is_nonce_or_reg_value(v2[4]) )
            {
              if ( gStartTest )
              {
                if ( gIsOpenCoreEnd )
                {
                  v5 = v9_check_nonce(v10, v2);
                  if ( v5 == -1 )
                  {
                    ++v17;
                  }
                }
              }
            }
            else
            {
              v5 = V9_check_register_value(v10, v2);
              if ( v5 == -1 )
              {
                ++v17;
              }
            }
          }

          v6 = v16 - v15;
          for ( k = 0; k < v6; ++k )
          {
            v3[k] = v3[v15++];
          }

          v16 = v6;
          v15 = 0;
          v7 = 0;
        }

        goto LABEL_x8942;
      }
    }
  }

  return 0;
}
