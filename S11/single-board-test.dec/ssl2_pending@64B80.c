int __fastcall ssl2_pending(int a1)
{
  if ( (SSL_state(a1) & 0x3000) != 0 )
  {
    return 0;
  }
  else
  {
    return *(_DWORD *)(*(_DWORD *)(a1 + 84) + 68);
  }
}
