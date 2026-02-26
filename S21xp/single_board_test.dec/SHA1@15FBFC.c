int __fastcall SHA1(void *a1, size_t a2, void *a3)
{
  void *v5; // r4
  int result; // r0
  _BYTE v7[100]; // [sp+0h] [bp-64h] BYREF

  v5 = a3;
  if ( !a3 )
  {
    v5 = &m_7250;
  }

  result = SHA1_Init(v7);
  if ( result )
  {
    SHA1_Update((int)v7, a1, a2);
    SHA1_Final(v5, v7);
    OPENSSL_cleanse(v7, 96u);
    return (int)v5;
  }

  return result;
}
