void *__fastcall WHIRLPOOL(unsigned __int8 *a1, unsigned int a2, void *a3)
{
  void *v5; // r4
  _BYTE v7[172]; // [sp+0h] [bp-ACh] BYREF

  v5 = a3;
  if ( !a3 )
  {
    v5 = &m_7227;
  }

  WHIRLPOOL_Init(v7);
  WHIRLPOOL_Update((int)v7, a1, a2);
  WHIRLPOOL_Final((int)v5, (int)v7);
  return v5;
}
