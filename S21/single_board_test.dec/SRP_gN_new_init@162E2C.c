void **__fastcall SRP_gN_new_init(char *a1)
{
  void **v2; // r4
  int v3; // r8
  char *v4; // r0
  _DWORD *v5; // r0
  char v7[2500]; // [sp+4h] [bp-9C4h] BYREF

  v2 = (void **)CRYPTO_malloc((void *)8);
  if ( v2 )
  {
    v3 = t_fromb64_constprop_5(v7, a1);
    if ( v3 >= 0 )
    {
      v4 = CRYPTO_strdup(a1);
      *v2 = v4;
      if ( v4 )
      {
        v5 = BN_bin2bn(v7, v3, nullptr);
        v2[1] = v5;
        if ( v5 )
        {
          return v2;
        }

        CRYPTO_free(*v2);
      }
    }

    CRYPTO_free(v2);
  }

  return nullptr;
}
