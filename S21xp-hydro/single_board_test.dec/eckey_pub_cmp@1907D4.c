int __fastcall eckey_pub_cmp(int a1, int a2)
{
  int *v4; // r6
  _DWORD *v5; // r5
  _DWORD *v6; // r0
  int v7; // r0

  v4 = (int *)EC_KEY_get0_group(*(_DWORD *)(a2 + 20));
  v5 = (_DWORD *)EC_KEY_get0_public_key(*(_DWORD *)(a1 + 20));
  v6 = (_DWORD *)EC_KEY_get0_public_key(*(_DWORD *)(a2 + 20));
  v7 = EC_POINT_cmp(v4, v5, v6);
  if ( !v7 )
  {
    return 1;
  }

  if ( v7 == 1 )
  {
    return 0;
  }

  return -2;
}
