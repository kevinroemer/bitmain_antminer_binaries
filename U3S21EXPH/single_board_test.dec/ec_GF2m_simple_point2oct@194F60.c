int __fastcall ec_GF2m_simple_point2oct(int a1, _DWORD *a2, int a3, _BYTE *a4, unsigned int a5, int *a6)
{
  _BOOL4 v6; // r11
  bool v7; // zf
  unsigned int v12; // r5
  int degree; // r0
  int v15; // r10
  int v16; // r0
  unsigned int v17; // r10
  int *v18; // r0
  void **v19; // r9
  _DWORD *v20; // r12
  int v21; // r0
  int v22; // r3
  int v23; // r0
  unsigned int v24; // r11
  int v25; // r8
  unsigned int v26; // lr
  _BYTE *v27; // r3
  unsigned int v28; // r7
  int v29; // r2
  unsigned int v30; // r8
  _DWORD *v31; // lr
  int v32; // r12
  _DWORD *v33; // r3
  unsigned int v34; // r1
  bool v35; // cf
  _BYTE *v36; // r3
  unsigned int v37; // r0
  bool v38; // cc
  unsigned int v39; // r0
  _BYTE *v40; // r2
  _BYTE *v41; // r0
  unsigned int v42; // r7
  int v43; // r3
  int v44; // r0
  int v45; // r11
  int v46; // r0
  unsigned int v47; // r11
  unsigned int v48; // r12
  _BYTE *v49; // r1
  unsigned int v50; // r4
  unsigned int v51; // r3
  unsigned int v52; // r2
  unsigned int v53; // r8
  _DWORD *v54; // lr
  int v55; // r12
  _DWORD *v56; // r3
  unsigned int v57; // r0
  _BYTE *v58; // r3
  unsigned int v59; // r0
  unsigned int v60; // r1
  _BYTE *v61; // r2
  _BYTE *v62; // r1
  _DWORD *v63; // [sp+Ch] [bp-20h]
  int *v64; // [sp+10h] [bp-1Ch]
  int v65; // [sp+10h] [bp-1Ch]
  int *v66; // [sp+14h] [bp-18h]
  int v67; // [sp+18h] [bp-14h]
  unsigned int v68; // [sp+18h] [bp-14h]
  unsigned int v69; // [sp+1Ch] [bp-10h]

  v6 = a3 != 4;
  v7 = a3 == 2;
  if ( a3 != 2 )
  {
    v7 = a3 == 4;
  }

  if ( !v7 && a3 != 6 )
  {
    ERR_put_error(16, 161, 104, (int)"ec2_oct.c", 186);
    return 0;
  }

  if ( EC_POINT_is_at_infinity(a1, a2) )
  {
    if ( !a4 )
    {
      return 1;
    }

    if ( a5 )
    {
      v12 = 1;
      *a4 = 0;
    }
    else
    {
      ERR_put_error(16, 161, 100, (int)"ec2_oct.c", 194);
      return 0;
    }

    return v12;
  }

  degree = EC_GROUP_get_degree(a1);
  v15 = degree + 14;
  v16 = degree + 7;
  if ( v16 >= 0 )
  {
    v15 = v16;
  }

  v17 = v15 >> 3;
  if ( a3 == 2 )
  {
    v12 = v17 + 1;
  }
  else
  {
    v12 = 2 * v17;
  }

  if ( a3 != 2 )
  {
    ++v12;
  }

  if ( !a4 )
  {
    return v12;
  }

  if ( v12 > a5 )
  {
    ERR_put_error(16, 161, 100, (int)"ec2_oct.c", 211);
    return 0;
  }

  if ( a6 )
  {
    v18 = a6;
    v19 = nullptr;
  }
  else
  {
    v18 = BN_CTX_new();
    v19 = (void **)v18;
    if ( !v18 )
    {
      return 0;
    }

    a6 = v18;
  }

  BN_CTX_start((int)v18);
  v64 = BN_CTX_get(a6);
  v66 = BN_CTX_get(a6);
  v20 = BN_CTX_get(a6);
  if ( !v20 )
  {
    goto LABEL_x51F2;
  }

  v63 = v20;
  if ( !EC_POINT_get_affine_coordinates_GF2m(a1, a2) )
  {
    goto LABEL_x51F2;
  }

  *a4 = a3;
  if ( v6 && v64[1] )
  {
    if ( (*(int (__fastcall **)(int, _DWORD *, int *, int *, int *))(*(_DWORD *)a1 + 140))(a1, v63, v66, v64, a6) )
    {
      if ( (int)v63[1] > 0 && (*(_DWORD *)*v63 & 1) != 0 )
      {
        ++*a4;
      }

      goto LABEL_x504C;
    }

LABEL_x51F2:
    BN_CTX_end(a6);
    if ( v19 )
    {
      v12 = 0;
      BN_CTX_free(v19);
      return v12;
    }

    return 0;
  }

LABEL_x504C:
  v21 = BN_num_bits(v64);
  v22 = v21 + 14;
  v23 = v21 + 7;
  if ( v23 < 0 )
  {
    v23 = v22;
  }

  v24 = v17 - (v23 >> 3);
  if ( v17 < v24 )
  {
    v43 = 244;
    goto LABEL_x51E4;
  }

  v25 = 1;
  if ( v24 )
  {
    v26 = ~(_BYTE)a4 & 3;
    if ( v24 < v26 )
    {
      v26 = v17 - (v23 >> 3);
    }

    if ( v24 > 3 )
    {
      if ( !v26 )
      {
        v28 = v17 - (v23 >> 3);
        v29 = 1;

LABEL_x50AC:
        v30 = (v24 - v26) >> 2;
        v69 = v24 - v26;
        v67 = 4 * v30;
        if ( !v30 )
        {
          goto LABEL_x513C;
        }

        v31 = &a4[v26 + 1];
        if ( v30 <= 8 )
        {
          v34 = 0;
        }
        else
        {
          v32 = 0;
          v33 = v31 + 8;
          do
          {
            v34 = v32 + 8;
            v35 = v32 + 9 >= v30 - 7;
            __pld(v33 + 32);
            *(v33 - 8) = 0;
            v31 = v33;
            *(v33 - 7) = 0;
            v32 += 8;
            *(v33 - 6) = 0;
            *(v33 - 5) = 0;
            *(v33 - 4) = 0;
            *(v33 - 3) = 0;
            *(v33 - 2) = 0;
            *(v33 - 1) = 0;
            v33 += 8;
          }
          while ( !v35 );
        }

        do
        {
          ++v34;
          *v31++ = 0;
        }
        while ( v30 > v34 );

        v29 += v67;
        v28 -= v67;
        if ( v69 != v67 )
        {
LABEL_x513C:
          if ( v28 - 1 <= 31 )
          {
            v37 = v28;
          }
          else
          {
            v36 = &a4[v29];
            do
            {
              v37 = v28 - 32;
              v38 = v28 - 33 > 31;
              a4[v29] = 0;
              __pld(&a4[v29 + 34]);
              v36[1] = 0;
              v36[2] = 0;
              v29 += 32;
              v36[3] = 0;
              v28 -= 32;
              v36[4] = 0;
              v36[5] = 0;
              v36[6] = 0;
              v36[7] = 0;
              v36[8] = 0;
              v36[9] = 0;
              v36[10] = 0;
              v36[11] = 0;
              v36[12] = 0;
              v36[13] = 0;
              v36[14] = 0;
              v36[15] = 0;
              v36[16] = 0;
              v36[17] = 0;
              v36[18] = 0;
              v36[19] = 0;
              v36[20] = 0;
              v36[21] = 0;
              v36[22] = 0;
              v36[23] = 0;
              v36[24] = 0;
              v36[25] = 0;
              v36[26] = 0;
              v36[27] = 0;
              v36[28] = 0;
              v36[29] = 0;
              v36[30] = 0;
              v36[31] = 0;
              v36 += 32;
            }
            while ( v38 );
          }

          v39 = v37 + v29;
          v40 = &a4[v29];
          v41 = &a4[v39];
          do
          {
            *v40++ = 0;
          }
          while ( v40 != v41 );
        }

LABEL_x51B8:
        v25 = v24 + 1;
        goto LABEL_x51BC;
      }
    }
    else
    {
      v26 = v17 - (v23 >> 3);
    }

    v27 = a4;
    v28 = v17 - (v23 >> 3);
    v29 = 1;
    do
    {
      *++v27 = 0;
      ++v29;
      --v28;
    }
    while ( v26 > v27 - a4 );

    if ( v24 == v26 )
    {
      goto LABEL_x51B8;
    }

    goto LABEL_x50AC;
  }

LABEL_x51BC:
  v42 = v17 + 1;
  if ( v17 + 1 != BN_bn2bin(v64, &a4[v25]) + v25 )
  {
    v43 = 254;

LABEL_x51E4:
    ERR_put_error(16, 161, 68, (int)"ec2_oct.c", v43);
    goto LABEL_x51F2;
  }

  if ( (a3 & 0xFFFFFFFD) != 4 )
  {
    goto LABEL_x51DC;
  }

  v44 = BN_num_bits(v66);
  v45 = v44 + 14;
  v46 = v44 + 7;
  if ( v46 >= 0 )
  {
    v45 = v46;
  }

  v47 = v17 - (v45 >> 3);
  if ( v17 < v47 )
  {
    v43 = 262;
    goto LABEL_x51E4;
  }

  if ( v47 )
  {
    v48 = ~((_BYTE)a4 + (_BYTE)v17) & 3;
    if ( v47 < v48 )
    {
      v48 = v47;
    }

    if ( v47 > 3 )
    {
      if ( !v48 )
      {
        v50 = v47;
        v52 = v17 + 1;

LABEL_x5304:
        v53 = (v47 - v48) >> 2;
        v68 = v47 - v48;
        v65 = 4 * v53;
        if ( !v53 )
        {
          goto LABEL_x538A;
        }

        v54 = &a4[v17 + 1 + v48];
        if ( v53 <= 8 )
        {
          v57 = 0;
        }
        else
        {
          v55 = 0;
          v56 = v54 + 8;
          do
          {
            v57 = v55 + 8;
            v35 = v55 + 9 >= v53 - 7;
            __pld(v56 + 32);
            *(v56 - 8) = 0;
            v54 = v56;
            *(v56 - 7) = 0;
            v55 += 8;
            *(v56 - 6) = 0;
            *(v56 - 5) = 0;
            *(v56 - 4) = 0;
            *(v56 - 3) = 0;
            *(v56 - 2) = 0;
            *(v56 - 1) = 0;
            v56 += 8;
          }
          while ( !v35 );
        }

        do
        {
          ++v57;
          *v54++ = 0;
        }
        while ( v53 > v57 );

        v52 += v65;
        v50 -= v65;
        if ( v68 != v65 )
        {
LABEL_x538A:
          if ( v50 - 1 <= 31 )
          {
            v59 = v50;
          }
          else
          {
            v58 = &a4[v52];
            do
            {
              v59 = v50 - 32;
              v38 = v50 - 33 > 31;
              a4[v52] = 0;
              __pld(&a4[v52 + 34]);
              v58[1] = 0;
              v58[2] = 0;
              v52 += 32;
              v58[3] = 0;
              v50 -= 32;
              v58[4] = 0;
              v58[5] = 0;
              v58[6] = 0;
              v58[7] = 0;
              v58[8] = 0;
              v58[9] = 0;
              v58[10] = 0;
              v58[11] = 0;
              v58[12] = 0;
              v58[13] = 0;
              v58[14] = 0;
              v58[15] = 0;
              v58[16] = 0;
              v58[17] = 0;
              v58[18] = 0;
              v58[19] = 0;
              v58[20] = 0;
              v58[21] = 0;
              v58[22] = 0;
              v58[23] = 0;
              v58[24] = 0;
              v58[25] = 0;
              v58[26] = 0;
              v58[27] = 0;
              v58[28] = 0;
              v58[29] = 0;
              v58[30] = 0;
              v58[31] = 0;
              v58 += 32;
            }
            while ( v38 );
          }

          v60 = v52 + v59;
          v61 = &a4[v52];
          v62 = &a4[v60];
          do
          {
            *v61++ = 0;
          }
          while ( v61 != v62 );
        }

LABEL_x5404:
        v42 += v47;
        goto LABEL_x5406;
      }
    }
    else
    {
      v48 = v47;
    }

    v49 = &a4[v17];
    v50 = v47;
    v51 = v17 + 1;
    do
    {
      v52 = v51 + 1;
      v38 = v48 > v51 - v17;
      *++v49 = 0;
      --v50;
      ++v51;
    }
    while ( v38 );

    if ( v47 == v48 )
    {
      goto LABEL_x5404;
    }

    goto LABEL_x5304;
  }

LABEL_x5406:
  v42 += BN_bn2bin(v66, &a4[v42]);

LABEL_x51DC:
  if ( v42 != v12 )
  {
    v43 = 274;
    goto LABEL_x51E4;
  }

  BN_CTX_end(a6);
  if ( v19 )
  {
    BN_CTX_free(v19);
  }

  return v12;
}
