_BYTE *__fastcall SHA1(char *a1, size_t a2, _BYTE *a3)
{
  _BYTE *v3; // r4
  int v7[24]; // [sp+0h] [bp-60h] BYREF

  v3 = &m_6236;
  if ( a3 )
  {
    v3 = a3;
  }

  if ( !SHA1_Init(v7) )
  {
    return nullptr;
  }

  SHA1_Update(v7, a1, a2);
  SHA1_Final(v3, (int)v7);
  OPENSSL_cleanse((unsigned __int8 *)v7, 96u);
  return v3;
}
