int __fastcall dsa_finish(int a1)
{
  int v1; // r0

  v1 = *(_DWORD *)(a1 + 44);
  if ( v1 )
  {
    BN_MONT_CTX_free(v1);
  }

  return 1;
}
