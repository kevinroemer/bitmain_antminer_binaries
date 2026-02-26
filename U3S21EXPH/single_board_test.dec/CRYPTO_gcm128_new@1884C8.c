_BYTE *__fastcall CRYPTO_gcm128_new(int a1, void (__fastcall *a2)(int, int, int))
{
  _BYTE *v4; // r0
  _BYTE *v5; // r4

  v4 = CRYPTO_malloc(376, (int)"gcm128.c", 1723);
  v5 = v4;
  if ( v4 )
  {
    CRYPTO_gcm128_init((int)v4, a1, a2);
  }

  return v5;
}
