int __fastcall ec_GFp_simple_point_init(_DWORD *a1)
{
  int v2; // r0
  int v3; // r3
  bool v4; // zf

  a1[2] = BN_new();
  a1[3] = BN_new();
  v2 = BN_new();
  v3 = a1[2];
  a1[4] = v2;
  a1[5] = 0;
  if ( v3 )
  {
    v4 = v2 == 0;
    if ( v2 )
    {
      v4 = a1[3] == 0;
    }

    if ( !v4 )
    {
      return 1;
    }
  }

  BN_free(v3);
  BN_free(a1[3]);
  BN_free(a1[4]);
  return 0;
}
