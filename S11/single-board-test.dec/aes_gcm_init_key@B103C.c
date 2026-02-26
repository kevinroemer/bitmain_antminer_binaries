int __fastcall aes_gcm_init_key(int a1, int a2, void *src)
{
  _BOOL4 v3; // r6
  void *v4; // r5
  _BOOL4 v5; // r7
  int v6; // r4

  v3 = src == nullptr;
  v4 = src;
  if ( a2 )
  {
    v5 = 0;
  }
  else
  {
    v5 = src == nullptr;
  }

  v6 = *(_DWORD *)(a1 + 96);
  if ( v5 )
  {
    return 1;
  }

  if ( a2 )
  {
    AES_set_encrypt_key(a2, 8 * *(_DWORD *)(a1 + 88), *(_DWORD *)(a1 + 96));
    CRYPTO_gcm128_init(v6 + 256, v6, AES_encrypt);
    *(_DWORD *)(v6 + 652) = 0;
    if ( !v3 || *(_DWORD *)(v6 + 252) && (v4 = *(void **)(v6 + 632)) != nullptr )
    {
      CRYPTO_gcm128_setiv(v6 + 256, v4, *(_DWORD *)(v6 + 636));
      *(_DWORD *)(v6 + 252) = 1;
    }

    *(_DWORD *)(v6 + 248) = 1;
    return 1;
  }

  if ( *(_DWORD *)(v6 + 248) )
  {
    CRYPTO_gcm128_setiv(v6 + 256, src, *(_DWORD *)(v6 + 636));
  }
  else
  {
    memcpy(*(void **)(v6 + 632), src, *(_DWORD *)(v6 + 636));
  }

  *(_DWORD *)(v6 + 252) = 1;
  *(_DWORD *)(v6 + 644) = 0;
  return 1;
}
