int __fastcall BN_nist_mod_256(int a1, int *a2, int a3, int *a4)
{
  unsigned int *v7; // r4
  int v8; // r8
  int result; // r0
  int v10; // r0
  unsigned int *v11; // r7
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
  unsigned int v23; // r4
  unsigned __int64 v24; // r2
  __int64 v25; // r8
  unsigned int v26; // r4
  __int64 v27; // r0
  unsigned int v28; // kr10_4
  unsigned int v29; // r4
  __int64 v30; // r2
  unsigned __int64 v31; // r0
  unsigned int v32; // r4
  __int64 v33; // r0
  unsigned __int64 v34; // r2
  unsigned int v35; // r4
  __int64 v36; // r2
  __int64 v37; // r0
  unsigned __int64 v38; // r2
  __int64 v39; // r2
  unsigned __int64 v40; // r4
  int v41; // r5
  int v42; // r0
  int *v43; // r2
  int v44; // r1
  int v45; // r3
  int v46; // r0
  __int64 v47; // [sp+0h] [bp-84h]
  __int64 v48; // [sp+8h] [bp-7Ch]
  __int64 v49; // [sp+18h] [bp-6Ch]
  __int64 v50; // [sp+20h] [bp-64h]
  __int64 v51; // [sp+28h] [bp-5Ch]
  __int64 v52; // [sp+30h] [bp-54h]
  __int64 v53; // [sp+38h] [bp-4Ch]
  unsigned int v54; // [sp+40h] [bp-44h] BYREF
  unsigned int v55; // [sp+44h] [bp-40h]
  unsigned int v56; // [sp+48h] [bp-3Ch]
  unsigned int v57; // [sp+4Ch] [bp-38h]
  unsigned int v58; // [sp+50h] [bp-34h]
  unsigned int v59; // [sp+54h] [bp-30h]
  unsigned int v60; // [sp+58h] [bp-2Ch]
  unsigned int v61; // [sp+5Ch] [bp-28h]
  _BYTE v62[36]; // [sp+60h] [bp-24h] BYREF

  v7 = (unsigned int *)*a2;
  v8 = a2[1];
  if ( a2[3] || BN_ucmp(a2, bignum_nist_p_256_sqr_8315) >= 0 )
  {
    return BN_nnmod(a1, a2, bignum_nist_p_256, a4);
  }

  v10 = BN_ucmp(bignum_nist_p_256, a2);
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

LABEL_xBFFD8:
    v12 = v8 - 8;
    if ( v8 - 8 <= 0 )
    {
      v12 = 0;
    }
    else
    {
      if ( v8 <= 16 )
      {
        v15 = 0;
      }
      else
      {
        v13 = v7 + 33;
        v14 = &v54;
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
        while ( v15 != ((v8 - 17) & 0xFFFFFFF8) + 8 );
      }

      v18 = (char *)&v7[v15];
      do
      {
        v19 = *((_DWORD *)v18 + 8);
        ++v15;
        v20 = &v62[v18 - (char *)v7 + 32];
        v18 += 4;
        *((_DWORD *)v20 - 16) = v19;
      }
      while ( v12 > v15 );

      if ( v12 > 7 )
      {
        goto LABEL_xC0078;
      }
    }

    v21 = 4 * v12;
    do
    {
      ++v12;
      *(unsigned int *)((char *)&v54 + v21) = 0;
      v21 += 4;
    }
    while ( v12 <= 7 );

LABEL_xC0078:
    v53 = v54;
    v52 = v55;
    v51 = v57;
    v49 = v58;
    v22 = v59;
    v47 = v60;
    v23 = v11[1];
    v24 = v54 + (unsigned __int64)*v11 + v55 - v57 - v58 - v59 - v60;
    v50 = v56;
    v25 = v61;
    *v11 = v24;
    v48 = SHIDWORD(v24) + (unsigned __int64)v23 + v52;
    v26 = v11[2];
    v27 = v48 + v50 - v49 - v22 - v47 - v25;
    v11[1] = v27;
    v28 = v26;
    v29 = v11[3];
    v30 = SHIDWORD(v27) + (unsigned __int64)v28 + v50 + v51 - v22 - v47 - v25;
    v11[2] = v30;
    v31 = SHIDWORD(v30) + (unsigned __int64)v29;
    v32 = v11[4];
    v33 = v31 + v51 + v51 + v49 + v49 + v22 - v25 - v53 - v52;
    v11[3] = v33;
    v34 = SHIDWORD(v33) + (unsigned __int64)v32;
    v35 = v11[5];
    v36 = v34 + v49 + v49 + v22 + v22 + v47 - v52 - v50;
    v11[4] = v36;
    v37 = SHIDWORD(v36) + (unsigned __int64)v35 + v22 + v22 + v47 + v47 + (unsigned int)v25 - v50 - v51;
    v38 = SHIDWORD(v37) + (unsigned __int64)v11[6];
    HIDWORD(v37) = v11[7];
    v11[5] = v37;
    v39 = v38 + v47 + v47 + (unsigned int)v25 + (unsigned int)v25 + v47 + v22 - v53 - v52;
    v11[6] = v39;
    v40 = SHIDWORD(v39)
        + (unsigned __int64)HIDWORD(v37)
        + (unsigned int)v25
        + (unsigned int)v25
        + (unsigned int)v25
        + v53
        - v50
        - v51
        - v49
        - v22;
    v11[7] = v40;
    if ( SHIDWORD(v40) > 0 )
    {
      v41 = -bn_sub_words(v11, v11, &nist_p_256[8 * HIDWORD(v40) - 8], 8);
      v42 = bn_sub_words(v62, v11, nist_p_256, 8);
    }

    else if ( HIDWORD(v40) )
    {
      v46 = bn_add_words(v11, v11, &nist_p_256[8 * ~HIDWORD(v40)], 8);
      v41 = -v46;
      v42 = ((int (__fastcall *)(_BYTE *, unsigned int *, unsigned int *, int))((unsigned int)bn_add_words & (v46 - 1)
                                                                              | -v46 & (unsigned int)bn_sub_words))(
              v62,
              v11,
              nist_p_256,
              8);
    }
    else
    {
      v41 = -1;
      v42 = bn_sub_words(v62, v11, nist_p_256, 8);
    }

    v43 = *(int **)a1;
    v44 = -v42 & v41;
    *v11 = *(_DWORD *)((unsigned int)v62 & ~v44 | v44 & (unsigned int)v11);
    v11[1] = *(_DWORD *)(((unsigned int)v62 & ~v44 | v44 & (unsigned int)v11) + 4);
    v11[2] = *(_DWORD *)(((unsigned int)v62 & ~v44 | v44 & (unsigned int)v11) + 8);
    v11[3] = *(_DWORD *)(((unsigned int)v62 & ~v44 | v44 & (unsigned int)v11) + 12);
    v11[4] = *(_DWORD *)(((unsigned int)v62 & ~v44 | v44 & (unsigned int)v11) + 16);
    v11[5] = *(_DWORD *)(((unsigned int)v62 & ~v44 | v44 & (unsigned int)v11) + 20);
    v11[6] = *(_DWORD *)(((unsigned int)v62 & ~v44 | v44 & (unsigned int)v11) + 24);
    v11[7] = *(_DWORD *)(((unsigned int)v62 & ~v44 | v44 & (unsigned int)v11) + 28);
    *(_DWORD *)(a1 + 4) = 8;
    if ( v43[7] )
    {
      v45 = 8;
    }

    else if ( v43[6] )
    {
      v45 = 7;
    }

    else if ( v43[5] )
    {
      v45 = 6;
    }

    else if ( v43[4] )
    {
      v45 = 5;
    }

    else if ( v43[3] )
    {
      v45 = 4;
    }

    else if ( v43[2] )
    {
      v45 = 3;
    }

    else if ( v43[1] )
    {
      v45 = 2;
    }
    else
    {
      v45 = *v43;
      if ( *v43 )
      {
        v45 = 1;
      }
    }

    *(_DWORD *)(a1 + 4) = v45;
    return 1;
  }

  if ( *(int *)(a1 + 8) > 7 || (result = bn_expand2(a1, 8)) != 0 )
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
    goto LABEL_xBFFD8;
  }

  return result;
}
