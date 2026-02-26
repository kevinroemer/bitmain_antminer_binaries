int __fastcall BN_GF2m_mod_mul_arr(int *a1, int *a2, int *a3, int *a4, int *a5)
{
  int *v6; // r0
  int *v7; // r9
  int v8; // r4
  int v9; // r5
  int v10; // r4
  _DWORD *v11; // r6
  int v12; // r2
  _DWORD *v13; // r3
  _DWORD *v14; // r3
  int v15; // r2
  int v16; // r3
  int v17; // r4
  unsigned int v18; // r1
  unsigned int v19; // r7
  int v20; // r6
  int v21; // r5
  int v22; // r4
  int v23; // r2
  unsigned int v24; // r10
  unsigned int v25; // r7
  int v26; // lr
  int v27; // r10
  int v28; // r3
  int v29; // r7
  bool v30; // cc
  int v31; // r3
  _DWORD *v32; // r2
  int v34; // r2
  int v35; // r0
  int v36; // r1
  int v37; // r4
  int v38; // r0
  unsigned int v40; // [sp+0h] [bp-3Ch]
  unsigned int v41; // [sp+4h] [bp-38h]
  int v42; // [sp+Ch] [bp-30h]
  int v43; // [sp+10h] [bp-2Ch]
  int v47; // [sp+20h] [bp-1Ch] BYREF
  int v48; // [sp+24h] [bp-18h] BYREF
  int v49; // [sp+28h] [bp-14h] BYREF
  int v50; // [sp+2Ch] [bp-10h] BYREF
  int v51; // [sp+30h] [bp-Ch] BYREF
  int v52; // [sp+34h] [bp-8h] BYREF

  if ( a2 == a3 )
  {
    return BN_GF2m_mod_sqr_arr(a1, a2, a4, a5);
  }

  BN_CTX_start((int)a5);
  v6 = BN_CTX_get(a5);
  v7 = v6;
  v8 = (int)v6;
  if ( v6 )
  {
    v9 = a2[1] + a3[1];
    v10 = v9 + 4;
    if ( v9 + 4 > v6[2] )
    {
      v38 = bn_expand2((int)v6, v9 + 4);
      if ( !v38 )
      {
        goto LABEL_x24C;
      }
    }

    v7[1] = v10;
    if ( v10 > 0 )
    {
      v11 = (_DWORD *)*v7;
      if ( v9 <= 4 )
      {
        v12 = 0;
      }
      else
      {
        v12 = 0;
        v13 = (_DWORD *)*v7;
        do
        {
          v12 += 8;
          __pld(v13 + 34);
          *v13 = 0;
          v13[1] = 0;
          v13[2] = 0;
          v13[3] = 0;
          v13[4] = 0;
          v13[5] = 0;
          v13[6] = 0;
          v13[7] = 0;
          v13 += 8;
        }
        while ( v12 != ((v9 - 5) & 0xFFFFFFF8) + 8 );
      }

      v14 = &v11[v12 - 1];
      do
      {
        ++v12;
        v14[1] = 0;
        ++v14;
      }
      while ( v10 > v12 );
    }

    v15 = a3[1];
    if ( v15 > 0 )
    {
      v16 = a2[1];
      v42 = 0;
      v43 = 0;
      do
      {
        v17 = v43;
        v18 = *a3;
        if ( v43 + 1 != v15 )
        {
          v17 = v42;
        }

        v19 = *(_DWORD *)(v18 + v42);
        if ( v43 + 1 != v15 )
        {
          v18 = *(_DWORD *)(v18 + v17 + 4);
        }

        v41 = v19;
        if ( v43 + 1 == v15 )
        {
          v19 = 0;
        }
        else
        {
          v40 = v18;
        }

        if ( v43 + 1 == v15 )
        {
          v40 = v19;
        }

        if ( v16 > 0 )
        {
          v20 = 1;
          v21 = 0;
          v22 = v42;
          do
          {
            v23 = *a2;
            if ( v16 == v20 )
            {
              v24 = 0;
            }
            else
            {
              v24 = *(_DWORD *)(v23 + 4 * v20);
            }

            v20 += 2;
            v25 = *(_DWORD *)(v23 + 4 * v21);
            v21 += 2;
            bn_GF2m_mul_1x1(&v52, &v51, v24, v40);
            bn_GF2m_mul_1x1(&v50, &v49, v25, v41);
            bn_GF2m_mul_1x1(&v47, &v48, v24 ^ v25, v40 ^ v41);
            v26 = v22 + 4;
            v27 = v50 ^ v51 ^ v47;
            v28 = *v7;
            v51 = v27 ^ v52;
            v29 = v22 + 12;
            v50 = v52 ^ v47 ^ v49 ^ v48 ^ v27 ^ v52;
            *(_DWORD *)(v28 + v22) ^= v49;
            v22 += 8;
            *(_DWORD *)(v28 + v26) ^= v50;
            *(_DWORD *)(v28 + v22) ^= v51;
            *(_DWORD *)(v28 + v29) ^= v52;
            v16 = a2[1];
          }
          while ( v16 > v21 );

          v15 = a3[1];
        }

        v30 = v15 <= v43 + 2;
        v43 += 2;
        v42 += 8;
      }
      while ( !v30 );
    }

    v31 = v7[1];
    if ( v31 > 0 )
    {
      v32 = (_DWORD *)(*v7 + 4 * (v31 - 1));
      do
      {
        if ( *v32-- )
        {
          break;
        }

        --v31;
      }
      while ( v31 );

      v7[1] = v31;
    }

    if ( !*a4 )
    {
      BN_set_word((int)a1, 0);
      goto LABEL_x230;
    }

    if ( a1 != v7 )
    {
      if ( a1[2] < v31 )
      {
        v38 = bn_expand2((int)a1, v31);
        if ( !v38 )
        {
          goto LABEL_x24C;
        }

        v31 = v7[1];
      }

      if ( v31 > 0 )
      {
        v34 = 0;
        v35 = *v7;
        v36 = 0;
        v37 = *a1;
        do
        {
          ++v36;
          *(_DWORD *)(v37 + v34) = *(_DWORD *)(v35 + v34);
          v34 += 4;
          v31 = v7[1];
        }
        while ( v36 < v31 );
      }

      a1[1] = v31;
    }

    v38 = BN_GF2m_mod_arr_part_0((int)a1, a4);
    if ( v38 )
    {
LABEL_x230:
      v8 = 1;
      goto LABEL_x232;
    }

LABEL_x24C:
    v8 = v38;
  }

LABEL_x232:
  BN_CTX_end(a5);
  return v8;
}
