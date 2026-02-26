int __fastcall EVP_ENCODE_CTX_copy(void *a1, const void *a2)
{
  memcpy(a1, a2, 96u);
  return 1;
}
