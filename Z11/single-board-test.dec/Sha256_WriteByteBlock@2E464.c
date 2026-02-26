_BYTE *__fastcall Sha256_WriteByteBlock(_BYTE *a1)
{
  _BYTE v2[64]; // [sp+Ch] [bp+Ch] BYREF
  unsigned int i; // [sp+4Ch] [bp+4Ch]
  _DWORD vars0[2]; // [sp+50h] [bp+50h] BYREF

  for ( i = 0; i <= 15; ++i )
  {
    vars0[i - 17] = (unsigned __int8)a1[4 * i + 43]
                  + ((unsigned __int8)a1[4 * i + 42] << 8)
                  + ((unsigned __int8)a1[4 * i + 40] << 24)
                  + ((unsigned __int8)a1[4 * i + 41] << 16);
  }

  return Sha256_Transform(a1, (int)v2);
}
