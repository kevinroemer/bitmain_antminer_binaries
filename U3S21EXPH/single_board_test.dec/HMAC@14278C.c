void *__fastcall HMAC(int a1, const void *a2, size_t a3, int a4, int a5, void *a6, int a7)
{
  void *v7; // r4
  bool v12; // zf
  int v14; // [sp+Ch] [bp-118h] BYREF
  _BYTE v15[64]; // [sp+10h] [bp-114h] BYREF
  int s[53]; // [sp+50h] [bp-D4h] BYREF

  v7 = a6;
  EVP_MD_CTX_init(&s[7]);
  if ( !a6 )
  {
    v7 = &m_10682;
  }

  EVP_MD_CTX_init(&s[13]);
  EVP_MD_CTX_init(&s[1]);
  v12 = a2 == nullptr;
  if ( a2 )
  {
    v12 = a1 == 0;
  }

  s[0] = 0;
  if ( !v12 )
  {
    EVP_MD_CTX_init(&s[7]);
    EVP_MD_CTX_init(&s[13]);
    EVP_MD_CTX_init(&s[1]);
    s[0] = 0;
  }

  if ( HMAC_Init_ex(s, a2, a3, a1, 0)
    && s[0]
    && EVP_DigestUpdate(&s[1], a4, a5)
    && s[0]
    && EVP_DigestFinal_ex(&s[1], v15, &v14)
    && EVP_MD_CTX_copy_ex(&s[1])
    && EVP_DigestUpdate(&s[1], v15, v14)
    && EVP_DigestFinal_ex(&s[1], v7, a7) )
  {
    EVP_MD_CTX_cleanup(&s[7]);
    EVP_MD_CTX_cleanup(&s[13]);
    EVP_MD_CTX_cleanup(&s[1]);
    memset(s, 0, 208u);
  }
  else
  {
    v7 = nullptr;
    EVP_MD_CTX_cleanup(&s[7]);
    EVP_MD_CTX_cleanup(&s[13]);
    EVP_MD_CTX_cleanup(&s[1]);
    memset(s, 0, 208u);
  }

  return v7;
}
