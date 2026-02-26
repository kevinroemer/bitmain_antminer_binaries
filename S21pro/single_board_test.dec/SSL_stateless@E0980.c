int __fastcall SSL_stateless(int a1)
{
  int result; // r0
  int v3; // r0

  result = SSL_clear(a1);
  if ( result )
  {
    ERR_clear_error(result);
    **(_DWORD **)(a1 + 124) |= 2048u;
    v3 = SSL_accept((_DWORD *)a1);
    **(_DWORD **)(a1 + 124) &= ~0x800u;
    if ( v3 > 0 && *(_DWORD *)(a1 + 1468) )
    {
      return 1;
    }

    else if ( *(_DWORD *)(a1 + 1100) == 1 )
    {
      return -(ossl_statem_in_error(a1) != 0);
    }
    else
    {
      return -1;
    }
  }

  return result;
}
