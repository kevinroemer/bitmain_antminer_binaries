int __fastcall inflateSync(int *a1)
{
  _DWORD *v2; // r4
  unsigned int v3; // r0
  int v4; // r3
  int v5; // r2
  char v6; // r1
  unsigned int v7; // r3
  int v8; // r1
  unsigned int v9; // r7
  unsigned int v10; // r2
  _BYTE *v11; // r3
  unsigned int v12; // r7
  unsigned int v13; // r3
  int v14; // r1
  bool v15; // r2
  int v17; // r0
  int v18; // r2
  int v19; // r7
  bool v20; // r1
  int v22; // r5
  int v23; // r0
  int v24; // r1
  int v25; // r0
  int v26; // r2
  int v28; // r1
  int v29; // r7
  _BYTE v30[9]; // [sp+3h] [bp-9h] BYREF

  if ( !a1 )
  {
    return -2;
  }

  v2 = (_DWORD *)a1[7];
  if ( !v2 )
  {
    return -2;
  }

  v3 = a1[1];
  if ( !v3 && v2[15] <= 7u )
  {
    return -5;
  }

  if ( *v2 == 31 )
  {
    v13 = v2[26];
    v15 = v13 <= 3;
  }
  else
  {
    v4 = v2[15];
    v5 = v2[14];
    *v2 = 31;
    v6 = v4 & 7;
    v7 = v4 & 0xFFFFFFF8;
    v2[15] = v7;
    v8 = v5 << v6;
    v2[14] = v8;
    if ( v7 <= 7 )
    {
      v15 = 1;
      v13 = 0;
      v2[26] = 0;
    }
    else
    {
      v9 = (v7 - 8) >> 3;
      v10 = v8;
      v11 = v30;
      do
      {
        *++v11 = v8;
        v10 >>= 8;
        LOBYTE(v8) = v10;
      }
      while ( v11 != &v30[v9 + 1] );

      v12 = v9 + 1;
      v13 = 0;
      v2[14] = v10;
      v14 = 0;
      v2[15] = 0;
      v2[26] = 0;
      do
      {
        if ( v13 <= 1 )
        {
          v17 = 0;
        }
        else
        {
          v17 = 255;
        }

        if ( (unsigned __int8)v30[v14 + 1] == v17 )
        {
          v15 = ++v13 <= 3;
        }
        else
        {
          v13 = 4 - v13;
          v30[v14 + 1];
          if ( v30[v14 + 1] )
          {
            v15 = 1;
            v13 = 0;
          }
          else
          {
            v15 = v13 <= 3;
          }
        }
      }
      while ( ++v14 < v12 && v15 );
    }

    v2[26] = v13;
    v3 = a1[1];
  }

  if ( v3 )
  {
    v18 = v15;
  }
  else
  {
    v18 = 0;
  }

  v19 = *a1;
  if ( v18 )
  {
    v18 = 0;
    do
    {
      if ( v13 <= 1 )
      {
        v22 = 0;
      }
      else
      {
        v22 = 255;
      }

      if ( *(unsigned __int8 *)(v19 + v18) == v22 )
      {
        v20 = ++v13 <= 3;
      }
      else
      {
        v13 = 4 - v13;
        *(_BYTE *)(v19 + v18);
        if ( *(_BYTE *)(v19 + v18) )
        {
          v20 = 1;
          v13 = 0;
        }
        else
        {
          v20 = v13 <= 3;
        }
      }
    }
    while ( v3 > ++v18 && v20 );
  }

  v2[26] = v13;
  v23 = a1[1];
  v24 = a1[2];
  *a1 = v19 + v18;
  v25 = v23 - v18;
  v26 = v18 + v24;
  a1[1] = v25;
  a1[2] = v26;
  if ( v13 != 4 )
  {
    return -3;
  }

  v28 = v2[2];
  v29 = a1[5];
  v2[10] = 0;
  v2[11] = 0;
  v2[12] = 0;
  v2[7] = 0;
  a1[5] = 0;
  a1[2] = 0;
  a1[6] = 0;
  if ( v28 )
  {
    a1[12] = v28 & 1;
  }

  v2[1] = 0;
  v2[3] = 0;
  v2[8] = 0;
  v2[14] = 0;
  v2[15] = 0;
  v2[5] = 32768;
  v2[27] = v2 + 332;
  v2[20] = v2 + 332;
  v2[19] = v2 + 332;
  v2[1776] = 1;
  v2[1777] = -1;
  a1[2] = v26;
  a1[5] = v29;
  *v2 = 11;
  return 0;
}
