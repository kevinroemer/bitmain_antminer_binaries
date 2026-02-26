int __fastcall ssl_init_wbio_buffer(int a1, int a2)
{
  int v3; // r4
  int v5; // r6
  int v7; // r0
  int v8; // r0

  v3 = *(_DWORD *)(a1 + 20);
  if ( v3 )
  {
    if ( v3 == *(_DWORD *)(a1 + 16) )
    {
      *(_DWORD *)(a1 + 16) = BIO_pop(*(_DWORD *)(a1 + 20));
    }
  }
  else
  {
    v7 = BIO_f_buffer();
    v8 = BIO_new(v7);
    v3 = v8;
    if ( !v8 )
    {
      return 0;
    }

    *(_DWORD *)(a1 + 20) = v8;
  }

  BIO_ctrl(v3, 1, 0, 0);
  v5 = BIO_int_ctrl(v3, 117, 1, 0);
  if ( !v5 )
  {
    ERR_put_error(20, 184, 7, "ssl_lib.c", 3078);
    return v5;
  }

  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 16) != v3 )
    {
      v5 = 1;
      *(_DWORD *)(a1 + 16) = BIO_push(v3);
      return v5;
    }
  }

  else if ( *(_DWORD *)(a1 + 16) == v3 )
  {
    v5 = 1;
    *(_DWORD *)(a1 + 16) = BIO_pop(v3);
    return v5;
  }

  return 1;
}
