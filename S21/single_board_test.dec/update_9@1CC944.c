int __fastcall update_9(int a1, void *a2, size_t a3)
{
  int v5; // r0

  v5 = EVP_MD_CTX_md_data(a1);
  return BLAKE2b_Update(v5, a2, a3);
}
