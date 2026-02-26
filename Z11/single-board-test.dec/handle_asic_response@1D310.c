void __noreturn handle_asic_response()
{
  pthread_t v0; // r0
  int v1; // r3
  char v2[400]; // [sp+8h] [bp+0h] BYREF
  __int16 v3; // [sp+408h] [bp+400h]
  unsigned __int8 v4; // [sp+40Ah] [bp+402h]
  int v5; // [sp+40Ch] [bp+404h] BYREF
  int v6; // [sp+410h] [bp+408h] BYREF
  int v7; // [sp+1520h] [bp+1518h] BYREF
  unsigned __int8 v8[1032]; // [sp+2508h] [bp+2500h] BYREF
  int v9; // [sp+2910h] [bp+2908h] BYREF
  int v10; // [sp+2914h] [bp+290Ch] BYREF
  _BYTE v11[74400]; // [sp+2918h] [bp+2910h] BYREF
  _BYTE v12[1488]; // [sp+14BB8h] [bp+14BB0h] BYREF
  int v13; // [sp+15188h] [bp+15180h]
  unsigned __int8 v14; // [sp+1518Fh] [bp+15187h]
  int i; // [sp+15190h] [bp+15188h]
  int v16; // [sp+15194h] [bp+1518Ch]

  memset(v12, 0, sizeof(v12));
  v14 = 0;
  v16 = 0;
  v0 = pthread_self();
  pthread_detach(v0);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v2, 1024u, "Start A New Asic Response.Chain Id:[%d]\n", v14);
    applog(2, v2, 0);
  }

  memset(v11, 0, sizeof(v11));
  v10 = 0;
  v9 = 0;
  memset(v8, 0, 1030u);
  v13 = 74400;
  while ( 1 )
  {
    do
    {
LABEL_xD414:
      while ( start_recv != 1 )
      {
        usleep(100000u);
      }

      usleep(500u);
      v16 = uart_receive((unsigned __int8)g_chain[8 * v14], v12, 1488);
      for ( i = 0; i < v16; ++i )
      {
        v11[v9] = v12[i];
        add_point(&v9, v13);
      }
    }
    while ( v10 == v9 );

    if ( v9 <= v10 )
    {
      v1 = 74400 - v10 + v9;
    }
    else
    {
      v1 = v9 - v10;
    }

    v16 = v1;
    while ( v16 > 2 )
    {
      v5 = v10;
      v3 = 0;
      v4 = 0;
      for ( i = 0; i <= 2; ++i )
      {
        *((_BYTE *)&v3 + i) = v11[v5];
        add_point(&v5, v13);
      }

      if ( (unsigned __int8)v3 == 170 && HIBYTE(v3) == 85 )
      {
        if ( (v4 & 0xF0) == 224 )
        {
          if ( v16 <= 92 )
          {
            goto LABEL_xD414;
          }

          for ( i = 0; i <= 92; ++i )
          {
            v8[i] = v11[v10];
            add_point(&v10, v13);
          }

          v16 -= 93;
          nonce_handle((int)&v7, (int)&v6, v8, 93, v14);
        }

        else if ( v4 == 204 )
        {
          if ( v16 <= 8 )
          {
            goto LABEL_xD414;
          }

          for ( i = 0; i <= 8; ++i )
          {
            v8[i] = v11[v10];
            add_point(&v10, v13);
          }

          v16 -= 9;
          pm_handle(v8, 9, v14);
        }

        else if ( v4 == 208 )
        {
          if ( v16 <= 1029 )
          {
            goto LABEL_xD414;
          }

          for ( i = 0; i <= 1029; ++i )
          {
            v8[i] = v11[v10];
            add_point(&v10, v13);
          }

          v16 -= 1030;
          pt_handle((int)v8, 1030, v14);
        }
        else
        {
          if ( v16 <= 8 )
          {
            goto LABEL_xD414;
          }

          for ( i = 0; i <= 8; ++i )
          {
            v8[i] = v11[v10];
            add_point(&v10, v13);
          }

          v16 -= 9;
          reg_handle((int)v8, 9, v14);
        }
      }
      else
      {
        add_point(&v10, v13);
        --v16;
      }
    }
  }
}
