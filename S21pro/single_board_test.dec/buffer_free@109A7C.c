int __fastcall buffer_free(int result)
{
  _DWORD *v1; // r4
  int v2; // r6

  if ( result )
  {
    v1 = (_DWORD *)result;
    v2 = *(_DWORD *)(result + 36);
    CRYPTO_free(*(_DWORD *)(v2 + 8), "crypto/bio/bf_buff.c", 80);
    CRYPTO_free(*(_DWORD *)(v2 + 20), "crypto/bio/bf_buff.c", 81);
    CRYPTO_free(v1[9], "crypto/bio/bf_buff.c", 82);
    v1[9] = 0;
    v1[4] = 0;
    v1[6] = 0;
    return 1;
  }

  return result;
}
