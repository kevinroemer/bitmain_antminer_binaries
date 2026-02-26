_BYTE *__fastcall def_create(int a1)
{
  _BYTE *v2; // r4
  void *v4; // r0

  v2 = CRYPTO_malloc(16, (int)"conf_def.c", 133);
  if ( v2 )
  {
    if ( !(*(int (**)(void))(a1 + 8))() )
    {
      v4 = v2;
      v2 = nullptr;
      CRYPTO_free(v4);
    }
  }

  return v2;
}
