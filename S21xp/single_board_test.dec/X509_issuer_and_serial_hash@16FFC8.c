int __fastcall X509_issuer_and_serial_hash(int *a1)
{
  int *v2; // r5
  char *v3; // r6
  _DWORD *v4; // r0
  int v5; // r0
  int v6; // r4
  size_t v8; // r0
  int v9[4]; // [sp+0h] [bp-10h] BYREF

  v2 = (int *)EVP_MD_CTX_new();
  if ( v2 && (v3 = (char *)X509_NAME_oneline(a1[7], 0)) != nullptr )
  {
    v4 = EVP_md5();
    v5 = EVP_DigestInit_ex(v2, v4, nullptr);
    if ( !v5 )
    {
      goto LABEL_x6FFF6;
    }

    v8 = strlen(v3);
    v5 = EVP_DigestUpdate((int)v2, (int)v3, v8);
    if ( !v5 )
    {
      goto LABEL_x6FFF6;
    }

    v5 = EVP_DigestUpdate((int)v2, a1[3], a1[1]);
    if ( v5 && (v5 = EVP_DigestFinal_ex(v2, (int)v9, nullptr)) != 0 )
    {
      v6 = v9[0];
    }
    else
    {
LABEL_x6FFF6:
      v6 = v5;
    }
  }
  else
  {
    v3 = nullptr;
    v6 = 0;
  }

  CRYPTO_free(v3);
  EVP_MD_CTX_free(v2);
  return v6;
}
