int __fastcall SSL_set_session_ticket_ext(int *a1, const void *a2, size_t a3)
{
  void *v7; // r0
  int v8; // r0
  int v9; // r5
  void *v10; // r0

  if ( *a1 <= 768 )
  {
    return 0;
  }

  v7 = (void *)a1[87];
  if ( v7 )
  {
    CRYPTO_free(v7);
    a1[87] = 0;
  }

  v8 = CRYPTO_malloc(a3 + 8, "ssl_sess.c", 1059);
  v9 = v8;
  a1[87] = v8;
  if ( v8 )
  {
    if ( a2 )
    {
      *(_WORD *)v8 = a3;
      v10 = (void *)(v8 + 8);
      *(_DWORD *)(v9 + 4) = v10;
      sub_4B2D8(v10, a2, a3);
    }
    else
    {
      *(_WORD *)v8 = 0;
      *(_DWORD *)(v8 + 4) = 0;
    }

    return 1;
  }
  else
  {
    ERR_put_error(20, 294, 65, "ssl_sess.c", 1061);
    return 0;
  }
}
