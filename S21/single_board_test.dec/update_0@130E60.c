int __fastcall update_0(int a1, void *a2, size_t a3)
{
  int v5; // r6
  int result; // r0

  v5 = EVP_MD_CTX_md_data(a1);
  result = MD5_Update(v5, a2, a3);
  if ( result )
  {
    return SHA1_Update(v5 + 92, a2, a3);
  }

  return result;
}
