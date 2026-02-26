unsigned __int8 *__fastcall RC2_set_key(_BYTE *a1, int a2, unsigned int a3, int a4)
{
  int v4; // r5
  bool v5; // cf
  unsigned int v6; // r8
  char v7; // r6
  int v8; // r6
  unsigned int v9; // r6
  int v10; // r12
  unsigned int v11; // r3
  _DWORD *v12; // r4
  int v13; // r7
  unsigned int v14; // r10
  _DWORD *v15; // r7
  int v16; // r2
  unsigned int v17; // r10
  int v18; // t1
  int v19; // r3
  unsigned __int8 v20; // r2
  _BYTE *v21; // r3
  char v22; // t1
  int v23; // r3
  int *v24; // r5
  unsigned __int8 *v25; // r2
  int v26; // r4
  int v27; // r1
  int v28; // r7
  int *v29; // r3
  int v30; // r6
  int v31; // r7
  int v32; // r6
  unsigned __int8 *result; // r0
  unsigned __int8 *v34; // r4
  int v35; // r1
  int v36; // r2
  unsigned int v37; // [sp+0h] [bp-18h]
  int v38; // [sp+4h] [bp-14h]
  int v39; // [sp+8h] [bp-10h]
  int v40; // [sp+Ch] [bp-Ch]
  char v41; // [sp+10h] [bp-8h]

  if ( a2 >= 128 )
  {
    a2 = 128;
  }

  *a1 = 0;
  if ( a4 > 0 && a4 <= 1024 )
  {
    v39 = (a4 + 7) >> 3;
    v41 = 255 >> (-(char)a4 & 7);
    v40 = 128 - v39;
    v38 = 128 - v39;
    v4 = 127 - v39;
  }
  else
  {
    v4 = -1;
    v41 = -1;
    v38 = 0;
    v40 = 0;
    v39 = 128;
  }

  if ( a2 > 0 )
  {
    v5 = a3 >= (unsigned int)(a1 + 4);
    if ( a3 < (unsigned int)(a1 + 4) )
    {
      v5 = (unsigned int)a1 >= a3 + 4;
    }

    v6 = (unsigned int)a2 >> 2;
    v7 = v5;
    if ( (a3 & 3) != 0 )
    {
      v7 = 0;
    }

    if ( (unsigned int)a2 > 3 )
    {
      v8 = v7 & 1;
    }
    else
    {
      v8 = 0;
    }

    v9 = v8 ^ 1;
    if ( !v6 )
    {
      v9 |= 1u;
    }

    if ( v9 )
    {
      v19 = 0;
    }
    else
    {
      if ( v6 <= 8 )
      {
        v15 = a1;
        v14 = a3;
      }
      else
      {
        v10 = 0;
        v11 = a3 + 32;
        v12 = a1 + 32;
        v37 = a3;
        do
        {
          v13 = *(_DWORD *)(v11 - 32);
          v5 = v10 + 9 >= v6 - 7;
          v9 = v10 + 8;
          __pld((void *)(v11 + 84));
          v14 = v11;
          *(v12 - 8) = v13;
          v10 += 8;
          v15 = v12;
          *(v12 - 7) = *(_DWORD *)(v11 - 28);
          *(v12 - 6) = *(_DWORD *)(v11 - 24);
          *(v12 - 5) = *(_DWORD *)(v11 - 20);
          *(v12 - 4) = *(_DWORD *)(v11 - 16);
          *(v12 - 3) = *(_DWORD *)(v11 - 12);
          *(v12 - 2) = *(_DWORD *)(v11 - 8);
          v16 = *(_DWORD *)(v11 - 4);
          v11 += 32;
          *(v12 - 1) = v16;
          v12 += 8;
        }
        while ( !v5 );

        a3 = v37;
      }

      v17 = v14 - 4;
      do
      {
        v18 = *(_DWORD *)(v17 + 4);
        v17 += 4;
        ++v9;
        *v15++ = v18;
      }
      while ( v6 > v9 );

      v19 = 4 * v6;
      if ( 4 * v6 == a2 )
      {
LABEL_x38AA:
        v20 = a1[a2 - 1];
        if ( a2 == 128 )
        {
          goto LABEL_x38D4;
        }

        goto LABEL_x38BA;
      }
    }

    do
    {
      a1[v19] = *(_BYTE *)(a3 + v19);
      ++v19;
    }
    while ( a2 > v19 );

    goto LABEL_x38AA;
  }

  v20 = a1[a2 - 1];

LABEL_x38BA:
  v21 = a1 - 1;
  do
  {
    v22 = *++v21;
    v20 = key_table[(unsigned __int8)(v20 + v22)];
    v21[a2] = v20;
  }
  while ( v21 != &a1[-a2 + 127] );

LABEL_x38D4:
  v23 = key_table[a1[v38] & v41];
  a1[v38] = v23;
  if ( v40 )
  {
    do
    {
      LOBYTE(v23) = key_table[v23 ^ (unsigned __int8)a1[v39 + v4]];
      a1[v4] = v23;
      v5 = v4-- != 0;
    }
    while ( v5 );
  }

  v24 = (int *)(a1 + 220);
  v25 = a1;
  v26 = 64;
  v27 = 127;
  do
  {
    v28 = v25[127];
    v29 = v24;
    v30 = v25[126];
    __pld(&a1[v27 - 31]);
    v27 -= 16;
    __pld(v24 - 7);
    v26 -= 8;
    v24 -= 8;
    v29[8] = v30 | (v28 << 8);
    v29[7] = v25[124] | (v25[125] << 8);
    v29[6] = v25[122] | (v25[123] << 8);
    v29[5] = v25[120] | (v25[121] << 8);
    v29[4] = v25[118] | (v25[119] << 8);
    v29[3] = v25[116] | (v25[117] << 8);
    v29[2] = v25[114] | (v25[115] << 8);
    v31 = v25[113];
    v32 = v25[112];
    v25 -= 16;
    v29[1] = v32 | (v31 << 8);
  }
  while ( v27 != 15 );

  result = a1 + 15;
  v34 = &result[-2 * v26];
  do
  {
    v35 = *result;
    v36 = *(result - 1);
    result -= 2;
    *v29-- = v36 | (v35 << 8);
  }
  while ( result != v34 );

  return result;
}
