int __fastcall EVP_PKEY_set1_RSA(_DWORD *a1, int a2)
{
  int v3; // r4

  v3 = EVP_PKEY_assign(a1, 6, a2);
  if ( v3 )
  {
    RSA_up_ref(a2);
  }

  return v3;
}
