bool __fastcall pub_cmp_gost01(int a1, int a2)
{
  int v3; // r4
  int v4; // r0
  bool v5; // zf
  int v6; // r5
  _DWORD *v8; // r6
  int v9; // r0
  bool v10; // zf
  _DWORD *v11; // r5
  int *v12; // r0

  v3 = EVP_PKEY_get0(a1);
  v4 = EVP_PKEY_get0(a2);
  v5 = v3 == 0;
  if ( v3 )
  {
    v5 = v4 == 0;
  }

  v6 = v4;
  if ( v5 )
  {
    return 0;
  }

  v8 = (_DWORD *)EC_KEY_get0_public_key(v3);
  v9 = EC_KEY_get0_public_key(v6);
  v10 = v8 == nullptr;
  if ( v8 )
  {
    v10 = v9 == 0;
  }

  v11 = (_DWORD *)v9;
  if ( v10 )
  {
    return 0;
  }

  v12 = (int *)EC_KEY_get0_group(v3);
  return EC_POINT_cmp(v12, v8, v11) == 0;
}
