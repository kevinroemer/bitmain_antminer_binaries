int __fastcall SSL_set_wfd(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r5
  int v7; // r3
  int v8; // r6
  int v9; // r0
  int v10; // r3
  int v12; // r3
  int v13; // r5
  int v14; // r0
  int v15; // r3

  if ( a1[3] && BIO_method_type() == 1285 && BIO_ctrl(a1[3], 105, 0, 0) == a2 )
  {
    v12 = a1[5];
    v13 = a1[3];
    v14 = a1[4];
    if ( v12 )
    {
      if ( v12 == v14 )
      {
        v15 = *(_DWORD *)(v14 + 36);
        a1[4] = v15;
        *(_DWORD *)(v14 + 36) = 0;
        v14 = v15;
      }
    }

    if ( v14 )
    {
      if ( v13 != v14 )
      {
        BIO_free_all();
      }
    }

    a1[3] = v13;
    a1[4] = v13;
    return 1;
  }
  else
  {
    v4 = BIO_s_socket();
    v5 = BIO_new(v4);
    v6 = v5;
    if ( v5 )
    {
      BIO_int_ctrl(v5, 104, 0, a2);
      v7 = a1[5];
      v8 = a1[3];
      v9 = a1[4];
      if ( v7 )
      {
        if ( v7 == v9 )
        {
          v10 = *(_DWORD *)(v9 + 36);
          a1[4] = v10;
          *(_DWORD *)(v9 + 36) = 0;
          v9 = v10;
        }
      }

      if ( v9 )
      {
        if ( v6 != v9 && v8 != v9 )
        {
          BIO_free_all();
        }
      }

      a1[3] = v8;
      a1[4] = v6;
      return 1;
    }
    else
    {
      ERR_put_error(20, 196, 7, "ssl_lib.c", 751);
      return 0;
    }
  }
}
