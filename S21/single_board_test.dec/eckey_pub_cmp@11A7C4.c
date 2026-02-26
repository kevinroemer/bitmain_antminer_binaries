int __fastcall eckey_pub_cmp(int a1, int a2)
{
  int v4; // r5
  int v5; // r6
  int v6; // r0
  bool v7; // zf
  int v8; // r4
  int v9; // r0

  v4 = EC_KEY_get0_group(*(_DWORD *)(a2 + 24));
  v5 = EC_KEY_get0_public_key(*(_DWORD *)(a1 + 24));
  v6 = EC_KEY_get0_public_key(*(_DWORD *)(a2 + 24));
  v7 = v5 == 0;
  if ( v5 )
  {
    v7 = v4 == 0;
  }

  v8 = v7;
  if ( !v6 )
  {
    v8 |= 1u;
  }

  if ( !v8 )
  {
    v9 = EC_POINT_cmp(v4, v5, v6, 0);
    if ( !v9 )
    {
      return 1;
    }

    if ( v9 == 1 )
    {
      return 0;
    }
  }

  return -2;
}
