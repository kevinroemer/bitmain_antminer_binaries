int __fastcall tls_parse_ctos_etm(int a1)
{
  if ( (*(_DWORD *)(a1 + 1260) & 0x80000) == 0 )
  {
    *(_DWORD *)(a1 + 1448) = 1;
  }

  return 1;
}
