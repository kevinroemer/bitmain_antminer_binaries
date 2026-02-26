int __fastcall SSL_get_srp_username(int a1)
{
  if ( *(_DWORD *)(a1 + 1564) )
  {
    return *(_DWORD *)(a1 + 1564);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 1232) + 464);
  }
}
