int __fastcall tls_use_ticket(int a1)
{
  if ( (*(_DWORD *)(a1 + 1260) & 0x4000) != 0 )
  {
    return 0;
  }
  else
  {
    return ssl_security(a1, 10);
  }
}
