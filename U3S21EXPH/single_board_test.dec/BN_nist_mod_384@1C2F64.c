int __fastcall BN_nist_mod_384(int a1, int *a2, int a3, int *a4)
{
  unsigned int *v7; // r4
  int v8; // r7
  int result; // r0
  int v10; // r0
  unsigned int *v11; // r9
  int v12; // r0
  _DWORD *v13; // r3
  unsigned int *v14; // r2
  int v15; // r1
  unsigned int v16; // r5
  unsigned int v17; // r5
  char *v18; // r3
  int v19; // r5
  _BYTE *v20; // r2
  int v21; // r3
  unsigned int v22; // r10
  unsigned __int64 v23; // r2
  unsigned __int64 v24; // r4
  unsigned __int64 v25; // r4
  unsigned __int64 v26; // r4
  __int64 v27; // r0
  __int64 v28; // r2
  unsigned __int64 v29; // r2
  unsigned int v30; // kr18_4
  unsigned __int64 v31; // r2
  __int64 v32; // r0
  unsigned __int64 v33; // r2
  __int64 v34; // r6
  unsigned __int64 v35; // r2
  unsigned __int64 v36; // r0
  __int64 v37; // r2
  __int64 v38; // r2
  __int64 v39; // r0
  int v40; // r5
  int v41; // r0
  int *v42; // r2
  int v43; // r1
  int v44; // r3
  int v45; // r0
  __int64 v46; // [sp+0h] [bp-B4h]
  __int64 v47; // [sp+10h] [bp-A4h]
  __int64 v48; // [sp+18h] [bp-9Ch]
  __int64 v49; // [sp+20h] [bp-94h]
  __int64 v50; // [sp+28h] [bp-8Ch]
  __int64 v51; // [sp+30h] [bp-84h]
  unsigned __int64 v52; // [sp+30h] [bp-84h]
  unsigned __int64 v53; // [sp+38h] [bp-7Ch]
  __int64 v54; // [sp+40h] [bp-74h]
  unsigned __int64 v55; // [sp+48h] [bp-6Ch]
  unsigned int v56; // [sp+50h] [bp-64h] BYREF
  unsigned int v57; // [sp+54h] [bp-60h]
  unsigned int v58; // [sp+58h] [bp-5Ch]
  unsigned int v59; // [sp+5Ch] [bp-58h]
  unsigned int v60; // [sp+60h] [bp-54h]
  int v61; // [sp+64h] [bp-50h]
  int v62; // [sp+68h] [bp-4Ch]
  int v63; // [sp+6Ch] [bp-48h]
  unsigned int v64; // [sp+70h] [bp-44h]
  unsigned int v65; // [sp+74h] [bp-40h]
  unsigned int v66; // [sp+78h] [bp-3Ch]
  unsigned int v67; // [sp+7Ch] [bp-38h]
  _BYTE v68[52]; // [sp+80h] [bp-34h] BYREF

  v7 = (unsigned int *)*a2;
  v8 = a2[1];
  if ( a2[3] || BN_ucmp(a2, bignum_nist_p_384_sqr_8346) >= 0 )
  {
    return BN_nnmod(a1, a2, bignum_nist_p_384, a4);
  }

  v10 = BN_ucmp(bignum_nist_p_384, a2);
  if ( !v10 )
  {
    BN_set_word(a1, 0);
    return 1;
  }

  if ( v10 > 0 )
  {
    return (int *)a1 == a2 || BN_copy((void **)a1, (void **)a2) != nullptr;
  }

  if ( (int *)a1 == a2 )
  {
    v11 = v7;

LABEL_x3024:
    v12 = v8 - 12;
    if ( v8 - 12 <= 0 )
    {
      v12 = 0;
    }
    else
    {
      if ( v8 <= 20 )
      {
        v15 = 0;
      }
      else
      {
        v13 = v7 + 37;
        v14 = &v56;
        v15 = 0;
        do
        {
          v16 = *(v13 - 25);
          v15 += 8;
          __pld(v13);
          *v14 = v16;
          v14[1] = *(v13 - 24);
          v14[2] = *(v13 - 23);
          v14[3] = *(v13 - 22);
          v14[4] = *(v13 - 21);
          v14[5] = *(v13 - 20);
          v14[6] = *(v13 - 19);
          v17 = *(v13 - 18);
          v13 += 8;
          v14[7] = v17;
          v14 += 8;
        }
        while ( v15 != ((v8 - 21) & 0xFFFFFFF8) + 8 );
      }

      v18 = (char *)&v7[v15];
      do
      {
        v19 = *((_DWORD *)v18 + 12);
        ++v15;
        v20 = &v68[v18 - (char *)v7 + 48];
        v18 += 4;
        *((_DWORD *)v20 - 24) = v19;
      }
      while ( v12 > v15 );

      if ( v12 > 11 )
      {
        goto LABEL_x30BE;
      }
    }

    v21 = 4 * v12;
    do
    {
      ++v12;
      *(unsigned int *)((char *)&v56 + v21) = 0;
      v21 += 4;
    }
    while ( v12 <= 11 );

LABEL_x30BE:
    v34 = v56;
    v48 = v65;
    v54 = v64;
    v22 = v67;
    v23 = v56 + (unsigned __int64)*v11 + v65 + v64 - v67;
    v47 = v57;
    v49 = v66;
    v24 = SHIDWORD(v23) + (unsigned __int64)v11[1];
    v50 = v58;
    HIDWORD(v23) = v11[2];
    v25 = v24 + v57 + v66 + v67 - v56 - v64;
    *v11 = v23;
    v11[1] = v25;
    v51 = SHIDWORD(v25);
    v26 = __PAIR64__(HIDWORD(v34), v59);
    v27 = v51 + HIDWORD(v23) + v50 + __PAIR64__(HIDWORD(v34), v22) - v47 - v48;
    v52 = __PAIR64__(HIDWORD(v34), v60);
    v28 = SHIDWORD(v27);
    HIDWORD(v27) = v11[3];
    v11[2] = v27;
    LODWORD(v27) = v11[4];
    v29 = v28 + HIDWORD(v27) + __PAIR64__(HIDWORD(v34), v26) + v34 + v54 + v48 - v50 - v49 - v22;
    LODWORD(v46) = HIDWORD(v29);
    HIDWORD(v27) = SHIDWORD(v29) >> 31;
    HIDWORD(v29) = v61;
    HIDWORD(v46) = HIDWORD(v27);
    v11[3] = v29;
    v55 = __PAIR64__(HIDWORD(v34), HIDWORD(v29));
    v30 = v34;
    LODWORD(v34) = v11[5];
    v31 = v46 + (unsigned int)v27 + v48 + v48 + v52 + v47 + __PAIR64__(HIDWORD(v34), v30) + v54 + v49 - v26 - v22 - v22;
    v32 = SHIDWORD(v31);
    HIDWORD(v31) = v62;
    v11[4] = v31;
    v53 = __PAIR64__(HIDWORD(v34), HIDWORD(v31));
    v33 = v32 + (unsigned int)v34 + v49 + v49 + v55 + v50 + v47 + v48 + __PAIR64__(HIDWORD(v34), v22) - v52;
    v11[5] = v33;
    LODWORD(v34) = v63;
    v35 = SHIDWORD(v33)
        + (unsigned __int64)v11[6]
        + __PAIR64__(HIDWORD(v34), v22)
        + __PAIR64__(HIDWORD(v34), v22)
        + v53
        + __PAIR64__(HIDWORD(v34), v26)
        + v50
        + v49
        - v55;
    v11[6] = v35;
    v36 = SHIDWORD(v35)
        + (unsigned __int64)v11[7]
        + v34
        + v52
        + __PAIR64__(HIDWORD(v34), v26)
        + __PAIR64__(HIDWORD(v34), v22)
        - v53;
    HIDWORD(v26) = v11[8];
    v11[7] = v36;
    LODWORD(v36) = v11[9];
    v11[8] = HIDWORD(v36) + HIDWORD(v26) + v54 + v55 + v52 - v34;
    v37 = (int)((SHIDWORD(v36) + (unsigned __int64)HIDWORD(v26) + v54 + v55 + v52 - v34) >> 32)
        + (unsigned __int64)(unsigned int)v36
        + v48
        + v53
        + v55
        - v54;
    HIDWORD(v36) = v11[10];
    v11[9] = v37;
    v38 = v49 + SHIDWORD(v37) + (unsigned __int64)HIDWORD(v36) + v34 + v53 - v48;
    v11[10] = v38;
    v39 = SHIDWORD(v38) + (unsigned __int64)v11[11] + __PAIR64__(HIDWORD(v34), v22) + v54 + v34 - v49;
    v11[11] = v39;
    if ( SHIDWORD(v39) > SHIDWORD(v34) )
    {
      v40 = -bn_sub_words(v11, v11, &nist_p_384[12 * HIDWORD(v39) - 12], 12);
      v41 = bn_sub_words(v68, v11, nist_p_384, 12);
    }

    else if ( HIDWORD(v39) == HIDWORD(v34) )
    {
      v40 = -1;
      v41 = bn_sub_words(v68, v11, nist_p_384, 12);
    }
    else
    {
      v45 = bn_add_words(v11, v11, &nist_p_384[12 * ~HIDWORD(v39)], 12);
      v40 = -v45;
      v41 = ((int (__fastcall *)(_BYTE *, unsigned int *, unsigned int *, int))((unsigned int)bn_add_words & (v45 - 1)
                                                                              | -v45 & (unsigned int)bn_sub_words))(
              v68,
              v11,
              nist_p_384,
              12);
    }

    v42 = *(int **)a1;
    v43 = -v41 & v40;
    *v11 = *(_DWORD *)((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43);
    v11[1] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 4);
    v11[2] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 8);
    v11[3] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 12);
    v11[4] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 16);
    v11[5] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 20);
    v11[6] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 24);
    v11[7] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 28);
    v11[8] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 32);
    v11[9] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 36);
    v11[10] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 40);
    v11[11] = *(_DWORD *)(((unsigned int)v68 & ~v43 | (unsigned int)v11 & v43) + 44);
    *(_DWORD *)(a1 + 4) = 12;
    if ( v42[11] )
    {
      v44 = 12;
    }

    else if ( v42[10] )
    {
      v44 = 11;
    }

    else if ( v42[9] )
    {
      v44 = 10;
    }

    else if ( v42[8] )
    {
      v44 = 9;
    }

    else if ( v42[7] )
    {
      v44 = 8;
    }

    else if ( v42[6] )
    {
      v44 = 7;
    }

    else if ( v42[5] )
    {
      v44 = 6;
    }

    else if ( v42[4] )
    {
      v44 = 5;
    }

    else if ( v42[3] )
    {
      v44 = 4;
    }

    else if ( v42[2] )
    {
      v44 = 3;
    }

    else if ( v42[1] )
    {
      v44 = 2;
    }
    else
    {
      v44 = *v42;
      if ( *v42 )
      {
        v44 = 1;
      }
    }

    *(_DWORD *)(a1 + 4) = v44;
    return 1;
  }

  if ( *(int *)(a1 + 8) > 11 || (result = bn_expand2(a1, 12)) != 0 )
  {
    v11 = *(unsigned int **)a1;
    *v11 = *v7;
    v11[1] = v7[1];
    v11[2] = v7[2];
    v11[3] = v7[3];
    v11[4] = v7[4];
    v11[5] = v7[5];
    v11[6] = v7[6];
    v11[7] = v7[7];
    v11[8] = v7[8];
    v11[9] = v7[9];
    v11[10] = v7[10];
    v11[11] = v7[11];
    goto LABEL_x3024;
  }

  return result;
}
