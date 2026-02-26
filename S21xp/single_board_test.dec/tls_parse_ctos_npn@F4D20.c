int __fastcall tls_parse_ctos_npn(int a1)
{
  _DWORD *v1; // r3

  v1 = *(_DWORD **)(a1 + 124);
  if ( !v1[96] || !v1[129] )
  {
    v1[207] = 1;
  }

  return 1;
}
