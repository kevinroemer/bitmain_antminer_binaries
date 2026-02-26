bool __fastcall EVP_PKEY_add1_attr(int a1)
{
  return X509at_add1_attr(a1 + 32) != 0;
}
