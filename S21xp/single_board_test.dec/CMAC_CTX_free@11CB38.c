_DWORD *__fastcall CMAC_CTX_free(_DWORD *result)
{
  _DWORD *v1; // r4

  if ( result )
  {
    v1 = result;
    CMAC_CTX_cleanup(result);
    EVP_CIPHER_CTX_free(*v1);
    return (_DWORD *)CRYPTO_free(v1, "crypto/cmac/cmac.c", 84);
  }

  return result;
}
