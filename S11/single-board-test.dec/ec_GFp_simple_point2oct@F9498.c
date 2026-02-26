int __fastcall ec_GFp_simple_point2oct(int a1, _DWORD *a2, int a3, _BYTE *a4, unsigned int a5, int *a6)
{
  bool v6; // zf
  unsigned int v11; // r5
  int v13; // r0
  int v14; // r8
  int v15; // r0
  unsigned int v16; // r8
  int *v17; // r0
  void **v18; // r7
  int *v19; // r11
  char v20; // r3
  int v21; // r0
  int v22; // r3
  int v23; // r0
  unsigned int v24; // r0
  int v25; // r9
  unsigned int v26; // r12
  unsigned int v27; // lr
  _BYTE *v28; // r3
  int v29; // r2
  unsigned int v30; // r10
  _DWORD *v31; // r12
  int v32; // r9
  _DWORD *v33; // r3
  unsigned int v34; // r1
  bool v35; // cf
  _BYTE *v36; // r3
  unsigned int v37; // r0
  bool v38; // cc
  unsigned int v39; // r0
  _BYTE *v40; // r2
  _BYTE *v41; // r0
  unsigned int v42; // r10
  int v43; // r3
  int v44; // r0
  int v45; // r3
  int v46; // r0
  unsigned int v47; // r3
  _BYTE *v48; // lr
  unsigned int v49; // r12
  unsigned int v50; // r4
  _BYTE *v51; // r1
  unsigned int v52; // r3
  unsigned int v53; // r2
  unsigned int v54; // r8
  _DWORD *v55; // lr
  int v56; // r12
  _DWORD *v57; // r3
  unsigned int v58; // r1
  _BYTE *v59; // r3
  unsigned int v60; // r0
  unsigned int v61; // r1
  _BYTE *v62; // r2
  _BYTE *v63; // r1
  unsigned int v64; // [sp+8h] [bp-1Ch]
  unsigned int v65; // [sp+8h] [bp-1Ch]
  int *v66; // [sp+Ch] [bp-18h]
  int v67; // [sp+Ch] [bp-18h]
  int v68; // [sp+10h] [bp-14h]
  unsigned int v69; // [sp+10h] [bp-14h]
  unsigned int v70; // [sp+14h] [bp-10h]

  v6 = a3 == 4;
  if ( a3 != 4 )
  {
    v6 = a3 == 2;
  }

  if ( !v6 && a3 != 6 )
  {
    ERR_put_error(16, 104, 104, (int)"ecp_oct.c", 223);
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
      v11 = 1;
      *a4 = 0;
    }
    else
    {
      ERR_put_error(16, 104, 100, (int)"ecp_oct.c", 231);
      return 0;
    }

    return v11;
  }

  v13 = BN_num_bits((_DWORD *)(a1 + 72));
  v14 = v13 + 14;
  v15 = v13 + 7;
  if ( v15 >= 0 )
  {
    v14 = v15;
  }

  v16 = v14 >> 3;
  if ( a3 == 2 )
  {
    v11 = v16 + 1;
  }
  else
  {
    v11 = 2 * v16;
  }

  if ( a3 != 2 )
  {
    ++v11;
  }

  if ( !a4 )
  {
    return v11;
  }

  if ( v11 > a5 )
  {
    ERR_put_error(16, 104, 100, (int)"ecp_oct.c", 248);
    return 0;
  }

  if ( a6 )
  {
    v17 = a6;
    v18 = nullptr;
  }
  else
  {
    v17 = BN_CTX_new();
    v18 = (void **)v17;
    if ( !v17 )
    {
      return 0;
    }

    a6 = v17;
  }

  BN_CTX_start((int)v17);
  v66 = BN_CTX_get(a6);
  v19 = BN_CTX_get(a6);
  if ( !v19 || !EC_POINT_get_affine_coordinates_GFp(a1, a2) )
  {
LABEL_x972C:
    BN_CTX_end(a6);
    if ( v18 )
    {
      v11 = 0;
      BN_CTX_free(v18);
      return v11;
    }

    return 0;
  }

  if ( (a3 & 0xFFFFFFFB) == 2 && v19[1] > 0 && (*(_DWORD *)*v19 & 1) != 0 )
  {
    v20 = a3 + 1;
  }
  else
  {
    v20 = a3;
  }

  *a4 = v20;
  v21 = BN_num_bits(v66);
  v22 = v21 + 14;
  v23 = v21 + 7;
  if ( v23 < 0 )
  {
    v23 = v22;
  }

  v24 = v16 - (v23 >> 3);
  v64 = v24;
  if ( v16 < v24 )
  {
    v43 = 278;
    goto LABEL_x971E;
  }

  v25 = 1;
  if ( v24 )
  {
    v26 = ~(_BYTE)a4 & 3;
    if ( v24 < v26 )
    {
      v26 = v24;
    }

    if ( v24 > 3 )
    {
      if ( !v26 )
      {
        v27 = v24;
        v29 = 1;

LABEL_x95E0:
        v30 = (v24 - v26) >> 2;
        v70 = v24 - v26;
        v68 = 4 * v30;
        if ( !v30 )
        {
          goto LABEL_x9670;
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

        v29 += v68;
        v27 -= v68;
        if ( v70 != v68 )
        {
LABEL_x9670:
          if ( v27 - 1 <= 31 )
          {
            v37 = v27;
          }
          else
          {
            v36 = &a4[v29];
            do
            {
              v37 = v27 - 32;
              v38 = v27 - 33 > 31;
              a4[v29] = 0;
              __pld(&a4[v29 + 34]);
              v36[1] = 0;
              v36[2] = 0;
              v29 += 32;
              v36[3] = 0;
              v27 -= 32;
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

LABEL_x96EE:
        v25 = v64 + 1;
        goto LABEL_x96F4;
      }
    }
    else
    {
      v26 = v24;
    }

    v27 = v24;
    v28 = a4;
    v29 = 1;
    do
    {
      *++v28 = 0;
      ++v29;
      --v27;
    }
    while ( v26 > v28 - a4 );

    if ( v24 == v26 )
    {
      goto LABEL_x96EE;
    }

    goto LABEL_x95E0;
  }

LABEL_x96F4:
  v42 = v16 + 1;
  if ( v16 + 1 != BN_bn2bin(v66, &a4[v25]) + v25 )
  {
    v43 = 288;

LABEL_x971E:
    ERR_put_error(16, 104, 68, (int)"ecp_oct.c", v43);
    goto LABEL_x972C;
  }

  if ( (a3 & 0xFFFFFFFD) != 4 )
  {
    goto LABEL_x9716;
  }

  v44 = BN_num_bits(v19);
  v45 = v44 + 14;
  v46 = v44 + 7;
  if ( v46 >= 0 )
  {
    v45 = v46;
  }

  v47 = v16 - (v45 >> 3);
  v65 = v47;
  if ( v16 < v47 )
  {
    v43 = 296;
    goto LABEL_x971E;
  }

  if ( v47 )
  {
    v48 = &a4[v16];
    v49 = ~((_BYTE)a4 + (_BYTE)v16) & 3;
    if ( v47 < v49 )
    {
      v49 = v47;
    }

    if ( v47 > 3 )
    {
      if ( !v49 )
      {
        v50 = v47;
        v53 = v16 + 1;

LABEL_x9802:
        v54 = (v65 - v49) >> 2;
        v69 = v65 - v49;
        v67 = 4 * v54;
        if ( !v54 )
        {
          goto LABEL_x988A;
        }

        v55 = &v48[v49 + 1];
        if ( v54 <= 8 )
        {
          v58 = 0;
        }
        else
        {
          v56 = 0;
          v57 = v55 + 8;
          do
          {
            v58 = v56 + 8;
            v35 = v56 + 9 >= v54 - 7;
            __pld(v57 + 32);
            *(v57 - 8) = 0;
            v55 = v57;
            *(v57 - 7) = 0;
            v56 += 8;
            *(v57 - 6) = 0;
            *(v57 - 5) = 0;
            *(v57 - 4) = 0;
            *(v57 - 3) = 0;
            *(v57 - 2) = 0;
            *(v57 - 1) = 0;
            v57 += 8;
          }
          while ( !v35 );
        }

        do
        {
          ++v58;
          *v55++ = 0;
        }
        while ( v54 > v58 );

        v53 += v67;
        v50 -= v67;
        if ( v69 != v67 )
        {
LABEL_x988A:
          if ( v50 - 1 <= 31 )
          {
            v60 = v50;
          }
          else
          {
            v59 = &a4[v53];
            do
            {
              v60 = v50 - 32;
              v38 = v50 - 33 > 31;
              a4[v53] = 0;
              __pld(&a4[v53 + 34]);
              v59[1] = 0;
              v59[2] = 0;
              v53 += 32;
              v59[3] = 0;
              v50 -= 32;
              v59[4] = 0;
              v59[5] = 0;
              v59[6] = 0;
              v59[7] = 0;
              v59[8] = 0;
              v59[9] = 0;
              v59[10] = 0;
              v59[11] = 0;
              v59[12] = 0;
              v59[13] = 0;
              v59[14] = 0;
              v59[15] = 0;
              v59[16] = 0;
              v59[17] = 0;
              v59[18] = 0;
              v59[19] = 0;
              v59[20] = 0;
              v59[21] = 0;
              v59[22] = 0;
              v59[23] = 0;
              v59[24] = 0;
              v59[25] = 0;
              v59[26] = 0;
              v59[27] = 0;
              v59[28] = 0;
              v59[29] = 0;
              v59[30] = 0;
              v59[31] = 0;
              v59 += 32;
            }
            while ( v38 );
          }

          v61 = v53 + v60;
          v62 = &a4[v53];
          v63 = &a4[v61];
          do
          {
            *v62++ = 0;
          }
          while ( v62 != v63 );
        }

LABEL_x9904:
        v42 += v65;
        goto LABEL_x9908;
      }
    }
    else
    {
      v49 = v47;
    }

    v50 = v47;
    v51 = &a4[v16];
    v52 = v16 + 1;
    do
    {
      v53 = v52 + 1;
      v38 = v49 > v52 - v16;
      *++v51 = 0;
      --v50;
      ++v52;
    }
    while ( v38 );

    if ( v65 == v49 )
    {
      goto LABEL_x9904;
    }

    goto LABEL_x9802;
  }

LABEL_x9908:
  v42 += BN_bn2bin(v19, &a4[v42]);

LABEL_x9716:
  if ( v42 != v11 )
  {
    v43 = 308;
    goto LABEL_x971E;
  }

  BN_CTX_end(a6);
  if ( v18 )
  {
    BN_CTX_free(v18);
  }

  return v11;
}
