int __fastcall int_update_0(int a1, char *a2, size_t a3)
{
  int v5; // r0
  int data; // r0

  v5 = EVP_MD_CTX_pkey_ctx(a1);
  data = EVP_PKEY_CTX_get_data(v5);
  Poly1305_Update(data + 16, a2, a3);
  return 1;
}
