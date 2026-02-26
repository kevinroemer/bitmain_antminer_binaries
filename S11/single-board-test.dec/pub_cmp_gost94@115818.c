bool __fastcall pub_cmp_gost94(int a1, int a2)
{
  int v3; // r4
  int v4; // r0
  bool v5; // zf
  int v6; // r3
  int *v7; // r1

  v3 = EVP_PKEY_get0(a1);
  v4 = EVP_PKEY_get0(a2);
  v5 = v4 == 0;
  if ( v4 )
  {
    v5 = v3 == 0;
  }

  v6 = !v5;
  if ( v5 )
  {
    return v6;
  }

  v6 = *(_DWORD *)(v3 + 24);
  if ( !v6 )
  {
    return v6;
  }

  v7 = *(int **)(v4 + 24);
  return v7 && BN_cmp(*(int **)(v3 + 24), v7) == 0;
}
