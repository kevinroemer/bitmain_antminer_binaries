int __fastcall adler32_combine64(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r2
  unsigned int v5; // r6
  int v6; // r0
  int v7; // r7
  int v8; // r6
  unsigned int v9; // r3

  if ( a3 < 0 )
  {
    return -1;
  }

  v4 = a3 % 65521;
  v5 = (unsigned __int16)a1 * (_DWORD)v4;
  v6 = (unsigned __int16)a1 + (unsigned __int16)a2;
  v7 = 65520;
  v8 = HIWORD(a1) + HIWORD(a2) - v4 + v5 % 65521;
  v9 = v8 + 65521;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( (unsigned int)(v6 - 1) > 65520 )
    {
      v7 = v6 - 65522;
    }
  }

  if ( v9 > 131041 )
  {
    v9 = v8 - 65521;
  }

  if ( v9 > 65520 )
  {
    v9 -= 65521;
  }

  return v7 | (v9 << 16);
}
