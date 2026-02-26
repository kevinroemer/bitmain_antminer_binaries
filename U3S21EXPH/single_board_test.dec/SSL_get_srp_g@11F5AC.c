int __fastcall SSL_get_srp_g(int a1)
{
  if ( *(_DWORD *)(a1 + 428) )
  {
    return *(_DWORD *)(a1 + 428);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 228) + 380);
  }
}
