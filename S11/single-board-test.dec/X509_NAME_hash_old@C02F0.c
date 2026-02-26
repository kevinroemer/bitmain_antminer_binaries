int __fastcall X509_NAME_hash_old(int a1)
{
  int *v2; // r0
  int v3; // r4
  int *v5; // r3
  int v6; // r1
  int v7; // r2
  _BYTE v8[16]; // [sp+0h] [bp-28h] BYREF
  void *s[6]; // [sp+10h] [bp-18h] BYREF

  i2d_X509_NAME(a1, 0);
  EVP_MD_CTX_init(s);
  EVP_MD_CTX_set_flags((int)s, 8);
  v2 = (int *)EVP_md5();
  if ( EVP_DigestInit_ex((int)s, v2, nullptr)
    && (v5 = *(int **)(a1 + 8), v6 = v5[1], v7 = *v5, EVP_DigestUpdate((int)s))
    && EVP_DigestFinal_ex(s, (int)v8, nullptr) )
  {
    v3 = (v8[2] << 16) | (v8[1] << 8) | v8[0] | (v8[3] << 24);
  }
  else
  {
    v3 = 0;
  }

  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v3;
}
