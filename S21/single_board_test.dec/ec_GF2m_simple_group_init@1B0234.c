int __fastcall ec_GF2m_simple_group_init(_DWORD *a1)
{
  int v2; // r0
  int v3; // r3
  bool v4; // zf

  a1[10] = BN_new();
  a1[17] = BN_new();
  v2 = BN_new();
  v3 = a1[10];
  a1[18] = v2;
  if ( v3 )
  {
    v4 = v2 == 0;
    if ( v2 )
    {
      v4 = a1[17] == 0;
    }

    if ( !v4 )
    {
      return 1;
    }
  }

  BN_free(v3);
  BN_free(a1[17]);
  BN_free(a1[18]);
  return 0;
}
