_BYTE *__fastcall SRP_gN_new_init(const char *a1)
{
  _BYTE *v2; // r4
  _BYTE *v3; // r0
  unsigned int v4; // r0
  int v5; // r0
  void *v7; // r0
  unsigned __int8 v8[2504]; // [sp+4h] [bp-9C8h] BYREF

  v2 = CRYPTO_malloc(8, (int)"srp_vfy.c", 288);
  if ( v2 )
  {
    v3 = BUF_strdup(a1);
    *(_DWORD *)v2 = v3;
    if ( v3 )
    {
      v4 = t_fromb64((unsigned int)v8, a1);
      v5 = BN_bin2bn(v8, v4, 0);
      *((_DWORD *)v2 + 1) = v5;
      if ( v5 )
      {
        return v2;
      }

      CRYPTO_free(*(void **)v2);
    }

    v7 = v2;
    v2 = nullptr;
    CRYPTO_free(v7);
  }

  return v2;
}
