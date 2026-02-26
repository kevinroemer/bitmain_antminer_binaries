int __fastcall BUF_MEM_free(int result)
{
  int v1; // r4
  int v2; // r0
  int v3; // r1

  if ( result )
  {
    v1 = result;
    v2 = *(_DWORD *)(result + 4);
    if ( v2 )
    {
      if ( (*(_DWORD *)(v1 + 12) & 1) != 0 )
      {
        v3 = *(_DWORD *)(v1 + 8);
        ((void (*)(void))CRYPTO_secure_clear_free)();
      }
      else
      {
        CRYPTO_clear_free(v2, *(_DWORD *)(v1 + 8), (size_t)"crypto/buffer/buffer.c");
      }
    }

    return CRYPTO_free(v1, "crypto/buffer/buffer.c", 53);
  }

  return result;
}
