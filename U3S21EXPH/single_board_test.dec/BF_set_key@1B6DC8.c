int __fastcall BF_set_key(_DWORD *a1, int a2, unsigned __int8 *a3)
{
  unsigned int v6; // r2
  unsigned __int8 *v7; // r1
  int i; // r3
  unsigned __int8 *v9; // r1
  int v10; // r7
  int v11; // t1
  unsigned __int8 *v12; // r1
  int v13; // r5
  int v14; // t1
  unsigned __int8 *v15; // r1
  int v16; // lr
  int v17; // t1
  int v18; // r5
  int v19; // r7
  int v20; // r5
  int v21; // r7
  int v22; // r3
  _DWORD *v23; // r4
  int v24; // r5
  int v25; // r3
  int v26; // r3
  int v27; // r3
  int v28; // r3
  int v29; // r3
  int v30; // r3
  int v31; // r3
  int v32; // r3
  int v33; // r2
  int v34; // r3
  int v35; // r3
  int v36; // r3
  int v37; // r3
  _DWORD *v38; // r4
  int result; // r0
  int v40; // r3
  int v41; // [sp+0h] [bp-Ch] BYREF
  int v42; // [sp+4h] [bp-8h]

  sub_4B2D8(a1, &bf_init, 4168u);
  if ( a2 > 72 )
  {
    v6 = (unsigned int)(a3 + 72);
  }
  else
  {
    v6 = (unsigned int)&a3[a2];
  }

  v7 = a3;
  for ( i = 0; i != 18; ++i )
  {
    v11 = *v7;
    v9 = v7 + 1;
    v10 = v11;
    if ( v6 <= (unsigned int)v9 )
    {
      v9 = a3;
    }

    v14 = *v9;
    v12 = v9 + 1;
    v13 = v14;
    if ( v6 <= (unsigned int)v12 )
    {
      v12 = a3;
    }

    v17 = *v12;
    v15 = v12 + 1;
    v16 = v17;
    v18 = v13 | (v10 << 8);
    if ( v6 <= (unsigned int)v15 )
    {
      v15 = a3;
    }

    v19 = *v15;
    v20 = v16 | (v18 << 8);
    v7 = v15 + 1;
    if ( v6 <= (unsigned int)v7 )
    {
      v7 = a3;
    }

    a1[i] ^= v19 | (v20 << 8);
  }

  v41 = 0;
  v21 = 0;
  v42 = 0;
  BF_encrypt(&v41, a1);
  v22 = v42;
  v23 = a1;
  v24 = 512;
  *a1 = v41;
  a1[1] = v22;
  BF_encrypt(&v41, a1);
  v25 = v42;
  a1[2] = v41;
  a1[3] = v25;
  BF_encrypt(&v41, a1);
  v26 = v42;
  a1[4] = v41;
  a1[5] = v26;
  BF_encrypt(&v41, a1);
  v27 = v42;
  a1[6] = v41;
  a1[7] = v27;
  BF_encrypt(&v41, a1);
  v28 = v42;
  a1[8] = v41;
  a1[9] = v28;
  BF_encrypt(&v41, a1);
  v29 = v42;
  a1[10] = v41;
  a1[11] = v29;
  BF_encrypt(&v41, a1);
  v30 = v42;
  a1[12] = v41;
  a1[13] = v30;
  BF_encrypt(&v41, a1);
  v31 = v42;
  a1[14] = v41;
  a1[15] = v31;
  BF_encrypt(&v41, a1);
  v32 = v42;
  a1[16] = v41;
  a1[17] = v32;
  do
  {
    BF_encrypt(&v41, a1);
    v33 = v41;
    v34 = v42;
    __pld(&a1[v21 + 39]);
    v23[18] = v33;
    v21 += 8;
    v23[19] = v34;
    v24 -= 4;
    BF_encrypt(&v41, a1);
    v35 = v42;
    v23[20] = v41;
    v23[21] = v35;
    BF_encrypt(&v41, a1);
    v36 = v42;
    v23[22] = v41;
    v23[23] = v36;
    BF_encrypt(&v41, a1);
    v37 = v42;
    v23[24] = v41;
    v23[25] = v37;
    v23 += 8;
  }
  while ( v21 != 1016 );

  v38 = a1 + 1034;
  do
  {
    result = BF_encrypt(&v41, a1);
    v40 = v42;
    --v24;
    *v38 = v41;
    v38[1] = v40;
    v38 += 2;
  }
  while ( v24 );

  return result;
}
