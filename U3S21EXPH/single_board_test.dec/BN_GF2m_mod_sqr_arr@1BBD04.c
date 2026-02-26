int __fastcall BN_GF2m_mod_sqr_arr(int *a1, int *a2, int *a3, int *a4)
{
  int *v8; // r0
  int *v9; // r2
  int v10; // r3
  _DWORD *v11; // r4
  int v12; // r7
  _DWORD *v13; // r6
  _DWORD *v14; // r5
  unsigned int v15; // r1
  unsigned int v16; // r3
  unsigned int v17; // r3
  unsigned int v18; // r3
  unsigned int v19; // r3
  unsigned int v20; // r3
  unsigned int v21; // r3
  unsigned int v22; // r3
  unsigned int v23; // r3
  unsigned int *v24; // r0
  int *v25; // r1
  unsigned int v26; // t1
  int v27; // r3
  _DWORD *v28; // r1
  int v30; // r5
  int v31; // r1
  int v32; // r4
  int v33; // r0
  int v34; // r0
  int v35; // r4
  int *v37; // [sp+4h] [bp-10h]
  int *v38; // [sp+4h] [bp-10h]
  int v39; // [sp+8h] [bp-Ch]
  int v40; // [sp+Ch] [bp-8h]

  BN_CTX_start((int)a4);
  v8 = BN_CTX_get(a4);
  v9 = v8;
  if ( !v8 )
  {
    return 0;
  }

  v10 = a2[1];
  v11 = (_DWORD *)v8[2];
  if ( 2 * v10 > (int)v11 )
  {
    v37 = v8;
    v34 = bn_expand2((int)v8, 2 * v10);
    v9 = v37;
    if ( !v34 )
    {
      goto LABEL_xBFF8;
    }

    v10 = a2[1];
  }

  v12 = v10 - 1;
  if ( v10 - 1 >= 0 )
  {
    if ( v10 <= 4 )
    {
      v11 = SQR_tb;
    }

    v39 = *v9;
    v40 = *a2;
    if ( v10 > 4 )
    {
      v11 = SQR_tb;
      v13 = (_DWORD *)(v40 + 4 * (v10 - 6));
      v14 = (_DWORD *)(v39 + 8 * (v10 - 6));
      v15 = v10 - ((v10 - 5) & 0xFFFFFFFC) - 5;
      do
      {
        v16 = v13[5];
        v12 -= 4;
        __pld(v13);
        __pld(v14 + 1);
        __pld(v14);
        v14[11] = SQR_tb[HIWORD(v16) & 0xF]
                | (SQR_tb[v16 >> 28] << 24)
                | (SQR_tb[HIBYTE(v16) & 0xF] << 16)
                | (SQR_tb[(v16 >> 20) & 0xF] << 8);
        v17 = v13[5];
        v14[10] = (SQR_tb[(v17 >> 8) & 0xF] << 16)
                | (SQR_tb[(unsigned __int16)v17 >> 12] << 24)
                | SQR_tb[v17 & 0xF]
                | (SQR_tb[(unsigned __int8)v17 >> 4] << 8);
        v18 = v13[4];
        v14[9] = SQR_tb[HIWORD(v18) & 0xF]
               | (SQR_tb[v18 >> 28] << 24)
               | (SQR_tb[HIBYTE(v18) & 0xF] << 16)
               | (SQR_tb[(v18 >> 20) & 0xF] << 8);
        v19 = v13[4];
        v14[8] = (SQR_tb[(v19 >> 8) & 0xF] << 16)
               | (SQR_tb[(unsigned __int16)v19 >> 12] << 24)
               | SQR_tb[v19 & 0xF]
               | (SQR_tb[(unsigned __int8)v19 >> 4] << 8);
        v20 = v13[3];
        v14[7] = SQR_tb[HIWORD(v20) & 0xF]
               | (SQR_tb[v20 >> 28] << 24)
               | (SQR_tb[HIBYTE(v20) & 0xF] << 16)
               | (SQR_tb[(v20 >> 20) & 0xF] << 8);
        v21 = v13[3];
        v14[6] = (SQR_tb[(v21 >> 8) & 0xF] << 16)
               | (SQR_tb[(unsigned __int16)v21 >> 12] << 24)
               | SQR_tb[v21 & 0xF]
               | (SQR_tb[(unsigned __int8)v21 >> 4] << 8);
        v22 = v13[2];
        v14[5] = SQR_tb[HIWORD(v22) & 0xF]
               | (SQR_tb[v22 >> 28] << 24)
               | (SQR_tb[HIBYTE(v22) & 0xF] << 16)
               | (SQR_tb[(v22 >> 20) & 0xF] << 8);
        v23 = v13[2];
        v13 -= 4;
        v14[4] = (SQR_tb[(v23 >> 8) & 0xF] << 16)
               | (SQR_tb[(unsigned __int16)v23 >> 12] << 24)
               | SQR_tb[v23 & 0xF]
               | (SQR_tb[(unsigned __int8)v23 >> 4] << 8);
        v14 -= 8;
      }
      while ( v12 != v15 );
    }

    v24 = (unsigned int *)(v40 + 4 * v12);
    v25 = (int *)(v39 + 8 * v12);
    do
    {
      --v12;
      v25[1] = v11[HIWORD(*v24) & 0xF]
             | (v11[*v24 >> 28] << 24)
             | (v11[HIBYTE(*v24) & 0xF] << 16)
             | (v11[(*v24 >> 20) & 0xF] << 8);
      v26 = *v24--;
      *v25 = (v11[(v26 >> 8) & 0xF] << 16)
           | (v11[(unsigned __int16)v26 >> 12] << 24)
           | v11[v26 & 0xF]
           | (v11[(unsigned __int8)v26 >> 4] << 8);
      v25 -= 2;
    }
    while ( v12 >= 0 );

    v10 = a2[1];
  }

  v27 = 2 * v10;
  v9[1] = v27;
  if ( v27 > 0 )
  {
    v28 = (_DWORD *)(*v9 + 4 * (v27 - 1));
    do
    {
      if ( *v28-- )
      {
        break;
      }

      --v27;
    }
    while ( v27 );

    v9[1] = v27;
  }

  if ( !*a3 )
  {
    BN_set_word((int)a1, 0);
    goto LABEL_xBFEA;
  }

  if ( v9 != a1 )
  {
    if ( a1[2] < v27 )
    {
      v38 = v9;
      v34 = bn_expand2((int)a1, v27);
      v9 = v38;
      if ( !v34 )
      {
        goto LABEL_xBFF8;
      }

      v27 = v38[1];
    }

    if ( v27 > 0 )
    {
      v30 = *a1;
      v31 = 0;
      v32 = *v9;
      v33 = 0;
      do
      {
        ++v33;
        *(_DWORD *)(v30 + v31) = *(_DWORD *)(v32 + v31);
        v31 += 4;
        v27 = v9[1];
      }
      while ( v33 < v27 );
    }

    a1[1] = v27;
  }

  v34 = BN_GF2m_mod_arr_part_0((int)a1, a3);
  if ( !v34 )
  {
LABEL_xBFF8:
    v35 = v34;
    goto LABEL_xBFFA;
  }

LABEL_xBFEA:
  v35 = 1;

LABEL_xBFFA:
  BN_CTX_end(a4);
  return v35;
}
