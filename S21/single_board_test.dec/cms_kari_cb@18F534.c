int __fastcall cms_kari_cb(int a1, int *a2)
{
  int v2; // r5
  int result; // r0

  v2 = *a2;
  if ( a1 == 1 )
  {
    result = EVP_CIPHER_CTX_new();
    *(_DWORD *)(v2 + 24) = result;
    if ( result )
    {
      EVP_CIPHER_CTX_set_flags(result, 1);
      *(_DWORD *)(v2 + 20) = 0;
      return 1;
    }
  }
  else
  {
    if ( a1 == 3 )
    {
      EVP_PKEY_CTX_free(*(_DWORD *)(v2 + 20));
      EVP_CIPHER_CTX_free(*(int **)(v2 + 24));
    }

    return 1;
  }

  return result;
}
