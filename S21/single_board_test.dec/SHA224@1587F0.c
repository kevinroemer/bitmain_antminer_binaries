_BYTE *__fastcall SHA224(char *a1, size_t a2, _BYTE *a3)
{
  _BYTE *v5; // r5
  int v7[29]; // [sp+0h] [bp-74h] BYREF

  v5 = a3;
  if ( !a3 )
  {
    v5 = &m_7256;
  }

  SHA224_Init(v7);
  SHA256_Update(v7, a1, a2);
  SHA256_Final(v5, v7);
  OPENSSL_cleanse(v7, 112u);
  return v5;
}
