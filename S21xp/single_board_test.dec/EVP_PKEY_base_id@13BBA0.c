int __fastcall EVP_PKEY_base_id(int *a1)
{
  return EVP_PKEY_type(*a1);
}
