int __fastcall BN_nist_mod_192(int a1, int *a2, int a3, int *a4)
{
  _DWORD *v7; // r4
  int v8; // r7
  int result; // r0
  int v10; // r0
  unsigned int v11; // r9
  int v12; // r0
  _DWORD *v13; // r3
  _DWORD *v14; // r2
  int v15; // r1
  int v16; // r5
  int v17; // r5
  char *v18; // r3
  int v19; // r5
  char *v20; // r2
  int v21; // r3
  unsigned int v22; // r2
  unsigned int v23; // r6
  unsigned __int64 v24; // r0
  __int64 v25; // r10
  unsigned __int64 v26; // r6
  unsigned __int64 v27; // r4
  __int64 v28; // r2
  __int64 v29; // r2
  __int64 v30; // r4
  unsigned __int64 v31; // r4
  unsigned int v32; // kr14_4
  __int64 v33; // r6
  int v34; // r5
  __int64 v35; // r0
  int v36; // r0
  int *v37; // r2
  int v38; // r1
  int v39; // r3
  __int64 v40; // [sp+0h] [bp-54h]
  __int64 v41; // [sp+8h] [bp-4Ch]
  __int64 v42; // [sp+10h] [bp-44h]
  __int64 v43; // [sp+18h] [bp-3Ch]
  _DWORD v44[4]; // [sp+20h] [bp-34h] BYREF
  unsigned int v45; // [sp+30h] [bp-24h]
  unsigned int v46; // [sp+34h] [bp-20h]
  _DWORD v47[7]; // [sp+38h] [bp-1Ch] BYREF

  v7 = (_DWORD *)*a2;
  v8 = a2[1];
  if ( a2[3] || BN_ucmp(a2, bignum_nist_p_192_sqr_8248) >= 0 )
  {
    return BN_nnmod(a1, a2, bignum_nist_p_192, a4);
  }

  v10 = BN_ucmp(bignum_nist_p_192, a2);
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
    v11 = (unsigned int)v7;

LABEL_x865A:
    v12 = v8 - 6;
    if ( v8 - 6 <= 0 )
    {
      v12 = 0;
    }
    else
    {
      if ( v8 <= 14 )
      {
        v15 = 0;
      }
      else
      {
        v13 = v7 + 31;
        v14 = v44;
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
        while ( v15 != ((v8 - 15) & 0xFFFFFFF8) + 8 );
      }

      v18 = (char *)&v7[v15];
      do
      {
        v19 = *((_DWORD *)v18 + 6);
        ++v15;
        v20 = (char *)&v47[6] + v18 - (char *)v7;
        v18 += 4;
        *((_DWORD *)v20 - 12) = v19;
      }
      while ( v12 > v15 );

      if ( v12 > 5 )
      {
        goto LABEL_x86F2;
      }
    }

    v21 = v12;
    do
    {
      ++v12;
      v44[v21++] = 0;
    }
    while ( v12 <= 5 );

LABEL_x86F2:
    v40 = v44[0];
    v22 = *(_DWORD *)(v11 + 4);
    v43 = v45;
    v23 = v44[1];
    v24 = v44[0] + (unsigned __int64)*(unsigned int *)v11 + v45;
    *(_DWORD *)v11 = v24;
    v42 = v23;
    v25 = v46;
    v26 = SHIDWORD(v24) + (unsigned __int64)v22 + v23 + v46;
    v27 = SHIDWORD(v26) + (unsigned __int64)*(unsigned int *)(v11 + 8);
    v41 = v44[2];
    *(_DWORD *)(v11 + 4) = v26;
    v28 = v40 + v27;
    LODWORD(v27) = v44[3];
    HIDWORD(v27) = *(_DWORD *)(v11 + 12);
    v29 = v28 + v41 + v43;
    *(_DWORD *)(v11 + 8) = v29;
    LODWORD(v29) = v27;
    LODWORD(v26) = *(_DWORD *)(v11 + 16);
    v30 = SHIDWORD(v29) + (unsigned __int64)HIDWORD(v27) + v42 + __PAIR64__(HIDWORD(v25), v27) + v25;
    *(_DWORD *)(v11 + 12) = v30;
    v31 = SHIDWORD(v30) + (unsigned __int64)(unsigned int)v26;
    v32 = v31;
    LODWORD(v31) = *(_DWORD *)(v11 + 20);
    v33 = v41 + __PAIR64__(HIDWORD(v31), v32) + v43;
    *(_DWORD *)(v11 + 16) = v33;
    v34 = -1;
    v35 = SHIDWORD(v33) + (unsigned __int64)(unsigned int)v31 + __PAIR64__(HIDWORD(v25), v29) + v25;
    *(_DWORD *)(v11 + 20) = v35;
    if ( HIDWORD(v35) )
    {
      v34 = -bn_sub_words((_DWORD *)v11, (_DWORD *)v11, &nist_p_192[6 * HIDWORD(v35) - 6], 6);
    }

    v36 = bn_sub_words(v47, (_DWORD *)v11, nist_p_192, 6);
    v37 = *(int **)a1;
    v38 = -v36 & v34;
    *(_DWORD *)v11 = *(_DWORD *)((unsigned int)v47 & ~v38 | v11 & v38);
    *(_DWORD *)(v11 + 4) = *(_DWORD *)(((unsigned int)v47 & ~v38 | v11 & v38) + 4);
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(((unsigned int)v47 & ~v38 | v11 & v38) + 8);
    *(_DWORD *)(v11 + 12) = *(_DWORD *)(((unsigned int)v47 & ~v38 | v11 & v38) + 12);
    *(_DWORD *)(v11 + 16) = *(_DWORD *)(((unsigned int)v47 & ~v38 | v11 & v38) + 16);
    *(_DWORD *)(v11 + 20) = *(_DWORD *)(((unsigned int)v47 & ~v38 | v11 & v38) + 20);
    *(_DWORD *)(a1 + 4) = 6;
    if ( v37[5] )
    {
      v39 = 6;
    }

    else if ( v37[4] )
    {
      v39 = 5;
    }

    else if ( v37[3] )
    {
      v39 = 4;
    }

    else if ( v37[2] )
    {
      v39 = 3;
    }

    else if ( v37[1] )
    {
      v39 = 2;
    }
    else
    {
      v39 = *v37;
      if ( *v37 )
      {
        v39 = 1;
      }
    }

    *(_DWORD *)(a1 + 4) = v39;
    return 1;
  }

  if ( *(int *)(a1 + 8) > 5 || (result = bn_expand2(a1, 6)) != 0 )
  {
    v11 = *(_DWORD *)a1;
    *(_DWORD *)v11 = *v7;
    *(_DWORD *)(v11 + 4) = v7[1];
    *(_DWORD *)(v11 + 8) = v7[2];
    *(_DWORD *)(v11 + 12) = v7[3];
    *(_DWORD *)(v11 + 16) = v7[4];
    *(_DWORD *)(v11 + 20) = v7[5];
    goto LABEL_x865A;
  }

  return result;
}
