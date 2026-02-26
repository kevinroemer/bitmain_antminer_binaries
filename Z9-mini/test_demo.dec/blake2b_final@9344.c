__int64 *__fastcall blake2b_final(int a1, int a2)
{
  unsigned int v4; // r1
  unsigned __int64 v5; // r4
  __int64 *result; // r0
  unsigned int v7; // r3
  char v8; // r2
  int v9; // r1
  unsigned int v10; // r4

  v4 = *(_DWORD *)(a1 + 208);
  v5 = *(_QWORD *)(a1 + 192) + v4;
  *(_QWORD *)(a1 + 192) = v5;
  if ( v5 < v4 )
  {
    ++*(_QWORD *)(a1 + 200);
  }

  if ( v4 <= 127 )
  {
    do
    {
      *(_BYTE *)(a1 + v4++) = 0;
    }
    while ( v4 != 128 );

    *(_DWORD *)(a1 + 208) = 128;
  }

  result = blake2b_compress(a1, 1);
  if ( *(_DWORD *)(a1 + 212) )
  {
    v7 = 0;
    do
    {
      v8 = 8 * (v7 & 7);
      v9 = (v7 >> 3) + 16;
      v10 = *(_DWORD *)(a1 + 8 * v9 + 4);
      result = (__int64 *)(v10 << (32 - v8));
      *(_BYTE *)(a2 + v7++) = (*(_DWORD *)(a1 + 8 * v9) >> v8) | (unsigned __int8)result | (v10 >> (v8 - 32));
    }
    while ( *(_DWORD *)(a1 + 212) > v7 );
  }

  return result;
}
