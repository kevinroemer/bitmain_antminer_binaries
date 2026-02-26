int __fastcall SSL_get_srp_username(int a1)
{
  if ( *(_DWORD *)(a1 + 420) )
  {
    return *(_DWORD *)(a1 + 420);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 228) + 372);
  }
}
