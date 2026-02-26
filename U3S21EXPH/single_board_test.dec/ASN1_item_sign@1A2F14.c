unsigned int __fastcall ASN1_item_sign(
        unsigned __int8 *a1,
        int a2,
        int a3,
        unsigned int *a4,
        signed int *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned __int8 *s[7]; // [sp+8h] [bp-1Ch] BYREF

  EVP_MD_CTX_init(s);
  if ( EVP_DigestSignInit((int)s, nullptr, a7, nullptr, a6) )
  {
    return ASN1_item_sign_ctx(a1, a2, a3, a4, a5, (int)s);
  }

  EVP_MD_CTX_cleanup(s);
  return 0;
}
