int __fastcall HMAC_size(int *a1)
{
  int v1; // r0

  v1 = EVP_MD_size(*a1);
  return v1 & ~(v1 >> 31);
}
