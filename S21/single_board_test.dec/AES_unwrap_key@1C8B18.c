size_t __fastcall AES_unwrap_key(int a1, unsigned __int8 *a2, char *a3, int *a4, int a5)
{
  return CRYPTO_128_unwrap(a1, a2, a3, a4, a5, (void (__fastcall *)(int *, int *, int))AES_decrypt);
}
