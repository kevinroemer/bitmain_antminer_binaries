char ***__fastcall PKCS5_pbe2_set(unsigned int *a1, int a2, const void *a3, size_t a4)
{
  return PKCS5_pbe2_set_iv(a1, a2, a3, a4, nullptr, -1);
}
