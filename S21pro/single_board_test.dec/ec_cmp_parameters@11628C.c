int __fastcall ec_cmp_parameters(int a1, int a2)
{
  int v3; // r4
  int v4; // r0
  bool v5; // zf
  int v6; // r2

  v3 = EC_KEY_get0_group(*(_DWORD *)(a1 + 24));
  v4 = EC_KEY_get0_group(*(_DWORD *)(a2 + 24));
  v5 = v4 == 0;
  if ( v4 )
  {
    v5 = v3 == 0;
  }

  v6 = v5;
  if ( v5 )
  {
    return -2;
  }
  else
  {
    return EC_GROUP_cmp(v3, v4, v6) == 0;
  }
}
