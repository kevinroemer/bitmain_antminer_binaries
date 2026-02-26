int __fastcall ssl3_release_write_buffer(int a1)
{
  int v2; // r5
  unsigned int *v3; // r6
  int v4; // r7
  unsigned int v5; // r8
  unsigned int *v6; // r5
  unsigned int v7; // r2
  unsigned int v9; // r3

  v2 = *(_DWORD *)(a1 + 88);
  v3 = *(unsigned int **)(v2 + 252);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 228);
    v5 = *(_DWORD *)(v2 + 256);
    CRYPTO_lock(9, 12, "s3_both.c", 624);
    v6 = *(unsigned int **)(v4 + 348);
    if ( v6 && (v5 == *v6 || !*v6) && (v7 = v6[1], v7 < *(_DWORD *)(v4 + 344)) && v5 > 3 )
    {
      v9 = v6[2];
      *v6 = v5;
      *v3 = v9;
      v6[1] = v7 + 1;
      v6[2] = (unsigned int)v3;
      CRYPTO_lock(10, 12, "s3_both.c", 637);
    }
    else
    {
      CRYPTO_lock(10, 12, "s3_both.c", 637);
      CRYPTO_free(v3);
    }

    *(_DWORD *)(*(_DWORD *)(a1 + 88) + 252) = 0;
  }

  return 1;
}
