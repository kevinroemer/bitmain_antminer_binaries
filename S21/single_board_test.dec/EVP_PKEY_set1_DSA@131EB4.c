int __fastcall EVP_PKEY_set1_DSA(_DWORD *a1, int a2)
{
  int v3; // r4

  v3 = EVP_PKEY_assign(a1, 116, a2);
  if ( v3 )
  {
    DSA_up_ref(a2);
  }

  return v3;
}
