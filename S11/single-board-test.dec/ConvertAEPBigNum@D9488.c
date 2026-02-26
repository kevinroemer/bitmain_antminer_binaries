int __fastcall ConvertAEPBigNum(_DWORD *a1, unsigned int a2, unsigned __int8 *a3)
{
  int v3; // r3
  int v5; // r1
  int v6; // r3
  int v8; // r1
  unsigned int v10; // r5
  int v11; // r3
  int v12; // r2
  int v13; // r5
  int v14; // r0
  int v15; // r1
  int v16; // r6

  v3 = 8 * a2;
  v5 = 8 * a2 + 62;
  v6 = v3 + 31;
  if ( v6 >= 0 )
  {
    v5 = v6;
  }

  v8 = v5 >> 5;
  if ( v8 > a1[2] )
  {
    bn_expand2((int)a1, v8);
  }

  v10 = a2 >> 2;
  a1[1] = v10;
  if ( v10 )
  {
    v11 = 0;
    v12 = *a1 - 4;
    do
    {
      v13 = a3[1];
      ++v11;
      v14 = *a3;
      v15 = a3[3];
      v16 = a3[2];
      a3 += 4;
      *(_DWORD *)(v12 + 4) = v14 | (v13 << 8) | ((v16 | (v15 << 8)) << 16);
      v12 += 4;
    }
    while ( a1[1] > v11 );
  }

  return 0;
}
