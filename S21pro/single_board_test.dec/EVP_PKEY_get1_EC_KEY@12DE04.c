int __fastcall EVP_PKEY_get1_EC_KEY(int *a1)
{
  int v1; // r0
  int v2; // r4

  v1 = EVP_PKEY_get0_EC_KEY(a1);
  v2 = v1;
  if ( v1 )
  {
    EC_KEY_up_ref(v1);
  }

  return v2;
}
