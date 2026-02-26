int __fastcall ssl_clear_bad_session(int a1)
{
  if ( !*(_DWORD *)(a1 + 1140) || (*(_DWORD *)(a1 + 40) & 1) != 0 )
  {
    return 0;
  }

  if ( SSL_in_init(a1) || SSL_in_before(a1) )
  {
    return 0;
  }

  SSL_CTX_remove_session(*(_DWORD **)(a1 + 1504), *(_DWORD *)(a1 + 1140));
  return 1;
}
