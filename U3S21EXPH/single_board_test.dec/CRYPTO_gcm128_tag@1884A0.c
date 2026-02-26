void *__fastcall CRYPTO_gcm128_tag(int a1, void *a2, unsigned int a3)
{
  size_t v6; // r2

  CRYPTO_gcm128_finish(a1, 0, 0);
  if ( a3 >= 16 )
  {
    v6 = 16;
  }
  else
  {
    v6 = a3;
  }

  return sub_4B2D4(a2, (const void *)(a1 + 64), v6);
}
