int __fastcall SSL_get0_CA_list(int a1)
{
  if ( *(_DWORD *)(a1 + 1248) )
  {
    return *(_DWORD *)(a1 + 1248);
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 1232) + 164);
  }
}
