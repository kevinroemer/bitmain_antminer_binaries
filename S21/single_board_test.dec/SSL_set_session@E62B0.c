int __fastcall SSL_set_session(int a1, int a2)
{
  int v4; // r1
  int result; // r0

  ssl_clear_bad_session(a1);
  v4 = **(_DWORD **)(a1 + 1232);
  if ( v4 == *(_DWORD *)(a1 + 4) || (result = SSL_set_ssl_method(a1, v4)) != 0 )
  {
    if ( a2 )
    {
      SSL_SESSION_up_ref(a2);
      *(_DWORD *)(a1 + 1240) = *(_DWORD *)(a2 + 420);
    }

    SSL_SESSION_free(*(_DWORD *)(a1 + 1140));
    *(_DWORD *)(a1 + 1140) = a2;
    return 1;
  }

  return result;
}
