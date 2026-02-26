int __fastcall ssl3_cleanup_key_block(int a1)
{
  int v1; // r3
  int result; // r0

  v1 = *(_DWORD *)(a1 + 88);
  result = *(_DWORD *)(v1 + 888);
  if ( result )
  {
    OPENSSL_cleanse(result, *(_DWORD *)(v1 + 884));
    result = CRYPTO_free(*(void **)(*(_DWORD *)(a1 + 88) + 888));
    v1 = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(v1 + 888) = 0;
  }

  *(_DWORD *)(v1 + 884) = 0;
  return result;
}
