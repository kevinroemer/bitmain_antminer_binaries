int __fastcall int_update_1(int a1, int a2, int a3)
{
  int v5; // r0
  int data; // r0

  v5 = EVP_MD_CTX_pkey_ctx(a1);
  data = EVP_PKEY_CTX_get_data(v5);
  SipHash_Update(data + 16, a2, a3);
  return 1;
}
