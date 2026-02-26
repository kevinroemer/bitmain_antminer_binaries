int __fastcall tls_parse_stoc_etm(_DWORD *a1)
{
  int v1; // r3
  int v2; // r2
  bool v3; // zf
  char v4; // r3
  int v5; // r3

  if ( (a1[315] & 0x80000) == 0 )
  {
    v1 = *(_DWORD *)(a1[31] + 528);
    if ( *(_DWORD *)(v1 + 28) != 64 )
    {
      v2 = *(_DWORD *)(v1 + 24);
      v3 = v2 == 1024;
      if ( v2 != 1024 )
      {
        v3 = v2 == 4;
      }

      v4 = !v3;
      if ( v2 == 262144 )
      {
        v5 = 0;
      }
      else
      {
        v5 = v4 & 1;
      }

      if ( v5 )
      {
        a1[362] = 1;
      }
    }
  }

  return 1;
}
