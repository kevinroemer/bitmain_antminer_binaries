int __fastcall RAND_DRBG_uninstantiate(int a1)
{
  int v2; // r5

  v2 = *(_DWORD *)(a1 + 240);
  if ( v2 )
  {
    (*(void (**)(void))(v2 + 12))();
    return RAND_DRBG_set(a1, *(_DWORD *)(a1 + 12), *(unsigned __int16 *)(a1 + 20));
  }
  else
  {
    *(_DWORD *)(a1 + 92) = 2;
    ERR_put_error(36, 118, 128, (int)"crypto/rand/drbg_lib.c", 382);
    return 0;
  }
}
