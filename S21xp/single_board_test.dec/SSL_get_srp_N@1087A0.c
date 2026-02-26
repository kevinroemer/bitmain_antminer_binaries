int __fastcall SSL_get_srp_N(int a1)
{
  if ( *(_DWORD *)(a1 + 1568) )
  {
    return *(_DWORD *)(a1 + 1568);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 1232) + 468);
  }
}
