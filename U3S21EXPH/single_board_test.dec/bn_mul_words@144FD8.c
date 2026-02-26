unsigned int __fastcall bn_mul_words(_DWORD *a1, unsigned int *a2, int a3, unsigned int a4)
{
  int v4; // r7
  unsigned int v6; // r12
  unsigned int v7; // r5
  unsigned __int64 v8; // r10
  unsigned int v9; // r5
  unsigned int *v10; // r5
  _DWORD *v11; // r6
  unsigned int v12; // r0
  unsigned __int64 v13; // r0
  unsigned int v14; // r2
  unsigned int v15; // r3
  unsigned int *v16; // r1
  unsigned int v17; // t1
  unsigned __int64 v19; // [sp+0h] [bp-48h]
  _DWORD *v20; // [sp+0h] [bp-48h]
  unsigned __int64 v21; // [sp+8h] [bp-40h]
  unsigned __int64 v22; // [sp+10h] [bp-38h]
  unsigned __int64 v23; // [sp+18h] [bp-30h]
  unsigned __int64 v24; // [sp+20h] [bp-28h]
  unsigned int v25; // [sp+28h] [bp-20h]
  unsigned int *v26; // [sp+30h] [bp-18h]
  unsigned __int64 v27; // [sp+38h] [bp-10h]

  v4 = a3;
  if ( a3 <= 0 )
  {
    return 0;
  }

  v6 = a3 & 0x7FFFFFFC;
  if ( (a3 & 0xFFFFFFFC) == 0 )
  {
    goto LABEL_x505E;
  }

  v6 = 0;
  do
  {
    v7 = *a2;
    v4 -= 4;
    *a1 = a4 * *a2 + v6;
    v19 = (a4 * (unsigned __int64)a2[1] + ((a4 * (unsigned __int64)v7 + v6) >> 32)) >> 32;
    a1[1] = a4 * a2[1] + ((a4 * (unsigned __int64)v7 + v6) >> 32);
    v8 = a4 * (unsigned __int64)a2[2] + v19;
    a1[2] = v8;
    v9 = a2[3];
    a2 += 4;
    a1[3] = a4 * v9 + HIDWORD(v8);
    a1 += 4;
    v6 = (a4 * (unsigned __int64)v9 + HIDWORD(v8)) >> 32;
  }
  while ( (v4 & 0xFFFFFFFC) != 0 );

  if ( v4 )
  {
LABEL_x505E:
    if ( v4 > 8 )
    {
      v10 = a2 + 8;
      v11 = a1 + 8;
      v25 = v4 - ((v4 - 9) & 0xFFFFFFF8) - 8;
      do
      {
        v12 = *(v10 - 8);
        v4 -= 8;
        __pld(v10 + 12);
        v26 = v10;
        v20 = v11;
        *(v11 - 8) = a4 * v12 + v6;
        v27 = (a4 * (unsigned __int64)*(v10 - 7) + ((a4 * (unsigned __int64)v12 + v6) >> 32)) >> 32;
        *(v11 - 7) = a4 * *(v10 - 7) + ((a4 * (unsigned __int64)v12 + v6) >> 32);
        v13 = a4 * (unsigned __int64)*(v10 - 6) + v27;
        *(v11 - 6) = v13;
        v21 = (a4 * (unsigned __int64)*(v10 - 5) + HIDWORD(v13)) >> 32;
        *(v11 - 5) = a4 * *(v10 - 5) + HIDWORD(v13);
        v22 = (a4 * (unsigned __int64)*(v10 - 4) + v21) >> 32;
        *(v11 - 4) = a4 * *(v10 - 4) + v21;
        v14 = *(v10 - 3);
        v23 = (a4 * (unsigned __int64)v14 + v22) >> 32;
        *(v11 - 3) = a4 * v14 + v22;
        v24 = (a4 * (unsigned __int64)*(v10 - 2) + v23) >> 32;
        *(v11 - 2) = a4 * *(v10 - 2) + v23;
        v15 = *(v10 - 1);
        v10 += 8;
        v6 = (a4 * (unsigned __int64)v15 + v24) >> 32;
        *(v11 - 1) = a4 * v15 + v24;
        v11 += 8;
      }
      while ( v4 != v25 );

      a1 = v20;
      a2 = v26;
    }

    v16 = a2 - 1;
    do
    {
      v17 = v16[1];
      ++v16;
      --v4;
      *a1++ = v17 * a4 + v6;
      v6 = (v17 * (unsigned __int64)a4 + v6) >> 32;
    }
    while ( v4 );
  }

  return v6;
}
