int __fastcall ssleay_rand_nopseudo_bytes(char *a1, int a2)
{
  return ssleay_rand_bytes(a1, a2, 0, 1);
}
