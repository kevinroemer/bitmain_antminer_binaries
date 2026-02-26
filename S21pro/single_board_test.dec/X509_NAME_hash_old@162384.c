int __fastcall X509_NAME_hash_old(int a1)
{
  int result; // r0
  int *v3; // r4
  _DWORD *v4; // r0
  int v5; // r5
  _DWORD v6[5]; // [sp+0h] [bp-14h] BYREF

  result = EVP_MD_CTX_new();
  v3 = (int *)result;
  if ( result )
  {
    i2d_X509_NAME(a1, 0);
    EVP_MD_CTX_set_flags((int)v3, 8);
    v4 = EVP_md5();
    if ( EVP_DigestInit_ex(v3, v4, nullptr)
      && EVP_DigestUpdate((int)v3, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 4), **(_DWORD **)(a1 + 8))
      && EVP_DigestFinal_ex(v3, (int)v6, nullptr) )
    {
      v5 = v6[0];
    }
    else
    {
      v5 = 0;
    }

    EVP_MD_CTX_free(v3);
    return v5;
  }

  return result;
}
