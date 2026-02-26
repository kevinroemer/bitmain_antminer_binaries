int __fastcall SSL_get_srp_g(int a1)
{
  if ( *(_DWORD *)(a1 + 1572) )
  {
    return *(_DWORD *)(a1 + 1572);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 1232) + 472);
  }
}
