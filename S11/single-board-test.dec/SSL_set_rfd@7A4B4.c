int __fastcall SSL_set_rfd(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r6
  int v7; // r3
  int v8; // r5
  int v9; // r0
  int v10; // r0
  int v12; // r3
  int v13; // r5
  int v14; // r0
  int v15; // r0

  if ( a1[4] && BIO_method_type() == 1285 && BIO_ctrl(a1[4], 105, 0, 0) == a2 )
  {
    v12 = a1[5];
    v13 = a1[4];
    if ( v12 )
    {
      if ( v13 == v12 )
      {
        a1[4] = *(_DWORD *)(v13 + 36);
        *(_DWORD *)(v13 + 36) = 0;
      }
    }

    v14 = a1[3];
    if ( v14 )
    {
      if ( v13 != v14 )
      {
        BIO_free_all();
      }
    }

    v15 = a1[4];
    if ( v15 )
    {
      if ( v13 != v15 && v15 != a1[3] )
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
      v8 = a1[4];
      if ( v7 )
      {
        if ( v8 == v7 )
        {
          a1[4] = *(_DWORD *)(v8 + 36);
          *(_DWORD *)(v8 + 36) = 0;
        }
      }

      v9 = a1[3];
      if ( v9 )
      {
        if ( v6 != v9 )
        {
          BIO_free_all();
        }
      }

      v10 = a1[4];
      if ( v10 )
      {
        if ( v8 != v10 && v10 != a1[3] )
        {
          BIO_free_all();
        }
      }

      a1[3] = v6;
      a1[4] = v8;
      return 1;
    }
    else
    {
      ERR_put_error(20, 194, 7, "ssl_lib.c", 773);
      return 0;
    }
  }
}
