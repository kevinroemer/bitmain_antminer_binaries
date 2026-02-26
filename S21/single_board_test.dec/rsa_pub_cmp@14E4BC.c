bool __fastcall rsa_pub_cmp(int a1, int a2)
{
  int v4; // r4

  if ( (RSA_flags(*(_DWORD *)(a1 + 24)) & 1) != 0 )
  {
    return 1;
  }

  v4 = RSA_flags(*(_DWORD *)(a2 + 24)) & 1;
  if ( v4 )
  {
    return 1;
  }

  if ( !BN_cmp(*(int **)(*(_DWORD *)(a2 + 24) + 16), *(int **)(*(_DWORD *)(a1 + 24) + 16)) )
  {
    return BN_cmp(*(int **)(*(_DWORD *)(a2 + 24) + 20), *(int **)(*(_DWORD *)(a1 + 24) + 20)) == 0;
  }

  return v4;
}
