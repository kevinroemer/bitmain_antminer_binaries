int __fastcall EVP_PKEY_get1_DSA(_DWORD *a1)
{
  int v1; // r0
  int v2; // r4

  v1 = EVP_PKEY_get0_DSA(a1);
  v2 = v1;
  if ( v1 )
  {
    DSA_up_ref(v1);
  }

  return v2;
}
