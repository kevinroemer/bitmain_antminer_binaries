_BYTE *__fastcall SHA512(void *a1, size_t a2, _BYTE *a3)
{
  _BYTE *v5; // r5
  int v7[55]; // [sp+0h] [bp-DCh] BYREF

  v5 = a3;
  if ( !a3 )
  {
    v5 = &m_8568;
  }

  SHA512_Init((int)v7);
  SHA512_Update((int)v7, a1, a2);
  SHA512_Final(v5, v7);
  OPENSSL_cleanse(v7, 216u);
  return v5;
}
