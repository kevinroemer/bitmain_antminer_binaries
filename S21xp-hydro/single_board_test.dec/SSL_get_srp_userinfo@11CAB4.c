int __fastcall SSL_get_srp_userinfo(int a1)
{
  if ( *(_DWORD *)(a1 + 456) )
  {
    return *(_DWORD *)(a1 + 456);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 228) + 408);
  }
}
