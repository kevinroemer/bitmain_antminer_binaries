void CONF_modules_free()
{
  int *v0; // r0
  int v1; // r3
  int *v2; // r4
  void (*v3)(void); // r2
  void *v4; // r0

  while ( sk_num(initialized_modules) > 0 )
  {
    v0 = sk_pop((int *)initialized_modules);
    v1 = *v0;
    v2 = v0;
    v3 = *(void (**)(void))(*v0 + 12);
    if ( v3 )
    {
      v3();
      v1 = *v2;
    }

    v4 = (void *)v2[1];
    --*(_DWORD *)(v1 + 16);
    CRYPTO_free(v4);
    CRYPTO_free((void *)v2[2]);
    CRYPTO_free(v2);
  }

  sk_free((_DWORD *)initialized_modules);
  initialized_modules = 0;
  CONF_modules_unload(1);
}
