char *__fastcall CRYPTO_strdup(const char *a1, int a2, int a3)
{
  size_t v6; // r0
  char *v7; // r0
  char *v8; // r4

  v6 = sub_4B2A4(a1);
  v7 = CRYPTO_malloc(v6 + 1, a2, a3);
  v8 = v7;
  if ( v7 )
  {
    sub_4B35C(v7, a1);
  }

  return v8;
}
