int __fastcall ssl_allow_compression(int a1)
{
  if ( (*(_DWORD *)(a1 + 1260) & 0x20000) != 0 )
  {
    return 0;
  }
  else
  {
    return ssl_security(a1, 15);
  }
}
