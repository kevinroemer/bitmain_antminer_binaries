void __fastcall BN_CTX_start(int a1)
{
  int v1; // r3
  int v3; // r3
  int v4; // r6
  _BYTE *v5; // r5
  int v6; // r0
  unsigned int v7; // r7
  _BYTE *v8; // r0
  int v9; // r2

  v1 = *(_DWORD *)(a1 + 36);
  if ( v1 || *(_DWORD *)(a1 + 40) )
  {
    goto LABEL_x8B2;
  }

  v3 = *(_DWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 32);
  if ( v3 == *(_DWORD *)(a1 + 28) )
  {
    v6 = 128;
    v7 = 32;
    if ( v3 )
    {
      v7 = (unsigned int)(3 * v3) >> 1;
      v6 = 4 * v7;
    }

    v8 = CRYPTO_malloc(v6, (int)"bn_ctx.c", 338);
    v5 = v8;
    if ( !v8 )
    {
      ERR_put_error(3, 129, 109, "bn_ctx.c", 262);
      v1 = *(_DWORD *)(a1 + 36);

LABEL_x8B2:
      *(_DWORD *)(a1 + 36) = v1 + 1;
      return;
    }

    v9 = *(_DWORD *)(a1 + 24);
    if ( v9 )
    {
      sub_4B2D8(v8, *(const void **)(a1 + 20), 4 * v9);
    }

    if ( *(_DWORD *)(a1 + 28) )
    {
      CRYPTO_free(*(void **)(a1 + 20));
    }

    v3 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 20) = v5;
    *(_DWORD *)(a1 + 28) = v7;
  }
  else
  {
    v5 = *(_BYTE **)(a1 + 20);
  }

  *(_DWORD *)&v5[4 * v3] = v4;
  *(_DWORD *)(a1 + 24) = v3 + 1;
}
