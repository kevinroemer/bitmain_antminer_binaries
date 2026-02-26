int __fastcall SSL_get_srp_userinfo(int a1)
{
  if ( *(_DWORD *)(a1 + 1600) )
  {
    return *(_DWORD *)(a1 + 1600);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 1232) + 500);
  }
}
