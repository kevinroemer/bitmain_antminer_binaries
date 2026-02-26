int __fastcall SSL_get_srp_N(int a1)
{
  if ( *(_DWORD *)(a1 + 424) )
  {
    return *(_DWORD *)(a1 + 424);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 228) + 376);
  }
}
