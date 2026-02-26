int __fastcall HMAC_CTX_free(int result)
{
  int v1; // r4
  int *v2; // r0

  if ( result )
  {
    v1 = result;
    EVP_MD_CTX_reset(*(int **)(result + 8));
    EVP_MD_CTX_reset(*(int **)(v1 + 12));
    EVP_MD_CTX_reset(*(int **)(v1 + 4));
    v2 = *(int **)(v1 + 8);
    *(_DWORD *)v1 = 0;
    EVP_MD_CTX_free(v2);
    EVP_MD_CTX_free(*(int **)(v1 + 12));
    EVP_MD_CTX_free(*(int **)(v1 + 4));
    return CRYPTO_free(v1, "crypto/hmac/hmac.c", 163);
  }

  return result;
}
