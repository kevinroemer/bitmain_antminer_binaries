int __fastcall BN_nist_mod_224(int a1, int *a2, int a3, int *a4)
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
  unsigned int v22; // r4
  unsigned __int64 v23; // r10
  unsigned int v24; // kr00_4
  __int64 v25; // r0
  __int64 v26; // r2
  unsigned __int64 v27; // r8
  unsigned int v28; // kr08_4
  unsigned int v29; // kr0C_4
  __int64 v30; // r8
  unsigned __int64 v31; // r0
  unsigned __int64 v32; // r0
  __int64 v33; // r4
  __int64 v34; // r2
  int v35; // r5
  int *v36; // r2
  int v37; // r1
  int v38; // r3
  int v39; // r0
  int v40; // r0
  __int64 v41; // [sp+0h] [bp-64h]
  __int64 v42; // [sp+8h] [bp-5Ch]
  __int64 v43; // [sp+10h] [bp-54h]
  __int64 v44; // [sp+18h] [bp-4Ch]
  __int64 v45; // [sp+20h] [bp-44h]
  unsigned int v46; // [sp+28h] [bp-3Ch] BYREF
  unsigned int v47; // [sp+2Ch] [bp-38h]
  int v48; // [sp+30h] [bp-34h]
  unsigned int v49; // [sp+34h] [bp-30h]
  unsigned int v50; // [sp+38h] [bp-2Ch]
  unsigned int v51; // [sp+3Ch] [bp-28h]
  unsigned int v52; // [sp+40h] [bp-24h]
  _BYTE v53[32]; // [sp+44h] [bp-20h] BYREF

  v7 = (unsigned int *)*a2;
  v8 = a2[1];
  if ( a2[3] || BN_ucmp(a2, bignum_nist_p_224_sqr_8284) >= 0 )
  {
    return BN_nnmod(a1, a2, bignum_nist_p_224, a4);
  }

  v10 = BN_ucmp(bignum_nist_p_224, a2);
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

LABEL_x279C:
    v12 = v8 - 7;
    if ( v8 - 7 <= 0 )
    {
      v12 = 0;
    }
    else
    {
      if ( v8 <= 15 )
      {
        v15 = 0;
      }
      else
      {
        v13 = v7 + 32;
        v14 = &v46;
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
        while ( v15 != ((v8 - 16) & 0xFFFFFFF8) + 8 );
      }

      v18 = (char *)&v7[v15];
      do
      {
        v19 = *((_DWORD *)v18 + 7);
        ++v15;
        v20 = &v53[v18 - (char *)v7 + 28];
        v18 += 4;
        *((_DWORD *)v20 - 14) = v19;
      }
      while ( v12 > v15 );

      if ( v12 > 6 )
      {
LABEL_x283C:
        v43 = v47;
        v41 = v46;
        v22 = v50;
        v44 = v51;
        v23 = *v11 - (unsigned __int64)v46 - v50;
        v24 = v11[1];
        v25 = v47;
        *v11 = v23;
        v26 = SHIDWORD(v23) + (unsigned __int64)v24 - v25 - v44;
        LODWORD(v25) = v11[2];
        HIDWORD(v25) = v48;
        v11[1] = v26;
        v45 = HIDWORD(v25);
        v42 = v52;
        v27 = SHIDWORD(v26) + (unsigned __int64)(unsigned int)v25 - HIDWORD(v25) - v52;
        v28 = HIDWORD(v27);
        v29 = v11[3];
        HIDWORD(v26) = SHIDWORD(v27) >> 31;
        v11[2] = v27;
        v30 = v49;
        v31 = v41 + __PAIR64__(HIDWORD(v26), v28) + v29 + v22 - v49;
        v11[3] = v31;
        v32 = v44 + SHIDWORD(v31) + (unsigned __int64)v11[4] + v43 - v22;
        HIDWORD(v26) = v11[5];
        v11[4] = v32;
        v33 = SHIDWORD(v32) + (unsigned __int64)HIDWORD(v26) + v45 + v42 - v44;
        HIDWORD(v32) = v11[6];
        v11[5] = v33;
        v34 = SHIDWORD(v33) + (unsigned __int64)HIDWORD(v32) + v30 - v42;
        v11[6] = v34;
        if ( SHIDWORD(v34) > SHIDWORD(v30) )
        {
          v35 = -bn_sub_words(v11, v11, &nist_p_224[7 * HIDWORD(v34) - 7], 7);
        }
        else
        {
          if ( HIDWORD(v34) != HIDWORD(v30) )
          {
            v39 = bn_add_words(v11, v11, &nist_p_224[7 * ~HIDWORD(v34)], 7);
            v35 = -v39;
            v40 = ((int (__fastcall *)(_BYTE *, unsigned int *, unsigned int *, int))((unsigned int)bn_add_words
                                                                                    & (v39 - 1)
                                                                                    | -v39 & (unsigned int)bn_sub_words))(
                    v53,
                    v11,
                    nist_p_224,
                    7);

LABEL_x2992:
            v36 = *(int **)a1;
            v37 = -v40 & v35;
            *v11 = *(_DWORD *)((unsigned int)v53 & ~v37 | v37 & (unsigned int)v11);
            v11[1] = *(_DWORD *)(((unsigned int)v53 & ~v37 | v37 & (unsigned int)v11) + 4);
            v11[2] = *(_DWORD *)(((unsigned int)v53 & ~v37 | v37 & (unsigned int)v11) + 8);
            v11[3] = *(_DWORD *)(((unsigned int)v53 & ~v37 | v37 & (unsigned int)v11) + 12);
            v11[4] = *(_DWORD *)(((unsigned int)v53 & ~v37 | v37 & (unsigned int)v11) + 16);
            v11[5] = *(_DWORD *)(((unsigned int)v53 & ~v37 | v37 & (unsigned int)v11) + 20);
            v11[6] = *(_DWORD *)(((unsigned int)v53 & ~v37 | v37 & (unsigned int)v11) + 24);
            *(_DWORD *)(a1 + 4) = 7;
            if ( v36[6] )
            {
              v38 = 7;
            }

            else if ( v36[5] )
            {
              v38 = 6;
            }

            else if ( v36[4] )
            {
              v38 = 5;
            }

            else if ( v36[3] )
            {
              v38 = 4;
            }

            else if ( v36[2] )
            {
              v38 = 3;
            }

            else if ( v36[1] )
            {
              v38 = 2;
            }
            else
            {
              v38 = *v36;
              if ( *v36 )
              {
                v38 = 1;
              }
            }

            *(_DWORD *)(a1 + 4) = v38;
            return 1;
          }

          v35 = -1;
        }

        v40 = bn_sub_words(v53, v11, nist_p_224, 7);
        goto LABEL_x2992;
      }
    }

    v21 = 4 * v12;
    do
    {
      ++v12;
      *(unsigned int *)((char *)&v46 + v21) = 0;
      v21 += 4;
    }
    while ( v12 <= 6 );

    goto LABEL_x283C;
  }

  if ( *(int *)(a1 + 8) > 6 || (result = bn_expand2(a1, 7)) != 0 )
  {
    v11 = *(unsigned int **)a1;
    *v11 = *v7;
    v11[1] = v7[1];
    v11[2] = v7[2];
    v11[3] = v7[3];
    v11[4] = v7[4];
    v11[5] = v7[5];
    v11[6] = v7[6];
    goto LABEL_x279C;
  }

  return result;
}
