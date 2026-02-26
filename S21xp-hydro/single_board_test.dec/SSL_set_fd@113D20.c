int __fastcall SSL_set_fd(_DWORD *a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r5
  int v7; // r3
  int v8; // r0
  int v9; // r0

  v4 = BIO_s_socket();
  v5 = BIO_new(v4);
  v6 = v5;
  if ( v5 )
  {
    BIO_int_ctrl(v5, 104, 0, a2);
    v7 = a1[5];
    if ( v7 )
    {
      if ( v7 == a1[4] )
      {
        a1[4] = *(_DWORD *)(v7 + 36);
        *(_DWORD *)(v7 + 36) = 0;
      }
    }

    v8 = a1[3];
    if ( v8 )
    {
      if ( v6 != v8 )
      {
        BIO_free_all();
      }
    }

    v9 = a1[4];
    if ( v9 )
    {
      if ( v6 != v9 && v9 != a1[3] )
      {
        BIO_free_all();
      }
    }

    a1[3] = v6;
    a1[4] = v6;
    return 1;
  }
  else
  {
    ERR_put_error(20, 192, 7, "ssl_lib.c", 731);
    return 0;
  }
}
