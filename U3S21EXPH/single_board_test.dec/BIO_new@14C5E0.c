int __fastcall BIO_new(int a1)
{
  _DWORD *v2; // r0
  int v3; // r4
  int v4; // r7
  int (__fastcall *v5)(int); // r3
  void *v7; // r0

  v2 = CRYPTO_malloc(64, (int)"bio_lib.c", 70);
  v3 = (int)v2;
  if ( v2 )
  {
    v4 = (int)(v2 + 14);
    v2[1] = 0;
    *v2 = a1;
    v2[2] = 0;
    v2[3] = 0;
    v2[5] = 0;
    v2[6] = 0;
    v2[7] = 0;
    v2[8] = 0;
    v2[10] = 0;
    v2[9] = 0;
    v2[12] = 0;
    v2[13] = 0;
    v2[4] = 1;
    v2[11] = 1;
    CRYPTO_new_ex_data(0, (int)v2, (int)(v2 + 14));
    v5 = *(int (__fastcall **)(int))(a1 + 28);
    if ( v5 )
    {
      if ( !v5(v3) )
      {
        CRYPTO_free_ex_data(0, v3, v4);
        v7 = (void *)v3;
        v3 = 0;
        CRYPTO_free(v7);
      }
    }
  }
  else
  {
    ERR_put_error(32, 108, 65, "bio_lib.c", 72);
  }

  return v3;
}
