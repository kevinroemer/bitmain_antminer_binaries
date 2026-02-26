int __fastcall single_BM1385_receive_func(unsigned __int8 *a1)
{
  unsigned __int8 v2[8]; // [sp+Ch] [bp+Ch] BYREF
  _BYTE v3[500]; // [sp+14h] [bp+14h] BYREF
  _BYTE s[1000]; // [sp+208h] [bp+208h] BYREF
  int v5; // [sp+5F0h] [bp+5F0h]
  unsigned int v6; // [sp+5F4h] [bp+5F4h]
  unsigned int v7; // [sp+5F8h] [bp+5F8h]
  unsigned int v8; // [sp+5FCh] [bp+5FCh]
  unsigned __int8 v9; // [sp+602h] [bp+602h]
  unsigned __int8 v10; // [sp+603h] [bp+603h]
  unsigned __int8 *v11; // [sp+604h] [bp+604h]
  unsigned int k; // [sp+608h] [bp+608h]
  unsigned int j; // [sp+60Ch] [bp+60Ch]
  unsigned int i; // [sp+610h] [bp+610h]
  int v15; // [sp+614h] [bp+614h]
  unsigned int v16; // [sp+618h] [bp+618h]
  unsigned int v17; // [sp+61Ch] [bp+61Ch]

  v11 = a1;
  v10 = *a1;
  v9 = a1[1];
  memset(s, 0, sizeof(s));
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
  printf("%s: which_chain = %d, which_i2c = %d\n", "single_BM1385_receive_func", v10, v9);
  clear_uart_rx_fifo(v10);

LABEL_xF30:
  while ( start_receive )
  {
    usleep(5000u);
    for ( i = 0; i <= 4999999; ++i )
    {
      memset(s, 0, sizeof(s));
      v8 = uart_receive(v10, s, 1000);
      if ( v8 && v17 <= 2 )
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
                  v5 = single_BM1385_check_nonce(v10, v2);
                  if ( v5 == -1 )
                  {
                    ++v17;
                  }
                }
              }
            }
            else
            {
              v5 = single_BM1385_check_register_value(v10, v2);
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

        goto LABEL_xF30;
      }
    }
  }

  return 0;
}
