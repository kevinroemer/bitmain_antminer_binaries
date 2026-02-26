size_t __fastcall CRYPTO_ccm128_tag(unsigned __int8 *a1, void *a2, size_t a3)
{
  size_t v3; // r4

  v3 = 2 * ((*a1 >> 3) & 7) + 2;
  if ( v3 > a3 )
  {
    return 0;
  }

  sub_4B2D8(a2, a1 + 16, v3);
  return v3;
}
