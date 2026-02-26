int __fastcall SSL_set_session(int a1, _DWORD *a2)
{
  int v4; // r6
  int result; // r0
  _DWORD *v6; // r6
  int v7; // r3
  _DWORD *v8; // r5
  int v9; // r1

  if ( a2 )
  {
    v4 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 228) + 92))(*a2);
    if ( v4 || (v4 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)(a1 + 8) + 92))(*a2)) != 0 )
    {
      if ( *(_DWORD *)(a1 + 8) == v4 || (result = SSL_set_ssl_method(a1, v4)) != 0 )
      {
        CRYPTO_add_lock(a2 + 41, 1, 14, "ssl_sess.c", 932);
        v6 = *(_DWORD **)(a1 + 192);
        if ( v6 )
        {
          if ( CRYPTO_add_lock(v6 + 41, -1, 14, "ssl_sess.c", 850) <= 0 )
          {
            SSL_SESSION_free_part_0(v6);
          }
        }

        v7 = a2[40];
        result = 1;
        *(_DWORD *)(a1 + 192) = a2;
        *(_DWORD *)(a1 + 236) = v7;
      }
    }
    else
    {
      ERR_put_error(20, 195, 240, "ssl_sess.c", 912);
      return 0;
    }
  }
  else
  {
    v8 = *(_DWORD **)(a1 + 192);
    if ( v8 )
    {
      if ( CRYPTO_add_lock(v8 + 41, -1, 14, "ssl_sess.c", 850) <= 0 )
      {
        SSL_SESSION_free_part_0(v8);
      }

      *(_DWORD *)(a1 + 192) = 0;
    }

    v9 = **(_DWORD **)(a1 + 228);
    return *(_DWORD *)(a1 + 8) == v9 || SSL_set_ssl_method(a1, v9) != 0;
  }

  return result;
}
