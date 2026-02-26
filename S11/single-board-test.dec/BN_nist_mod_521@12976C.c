int __fastcall BN_nist_mod_521(int a1, int *a2, int a3, int *a4)
{
  unsigned int *v7; // r7
  int v8; // r8
  int result; // r0
  int v10; // r0
  unsigned int *v11; // r5
  int v12; // r3
  _DWORD *v13; // r2
  _DWORD *v14; // r1
  int v15; // r0
  int v16; // r6
  int v17; // r6
  int v18; // r2
  unsigned int *v19; // r7
  unsigned int *v20; // lr
  unsigned int *v21; // r2
  unsigned int v22; // r0
  unsigned int *v23; // r2
  int v24; // lr
  int v25; // r8
  int v26; // lr
  int v27; // r0
  unsigned int *v28; // r3
  int v29; // r3
  unsigned int v30; // [sp+Ch] [bp-48h] BYREF
  _QWORD v31[8]; // [sp+10h] [bp-44h] BYREF

  v7 = (unsigned int *)*a2;
  v8 = a2[1];
  if ( a2[3] || BN_ucmp(a2, bignum_nist_p_521_sqr_8370) >= 0 )
  {
    return BN_nnmod(a1, a2, bignum_nist_p_521, a4);
  }

  v10 = BN_ucmp(bignum_nist_p_521, a2);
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

LABEL_x9824:
    v12 = v8 - 16;
    if ( v8 - 16 > 0 )
    {
      if ( v8 <= 24 )
      {
        v15 = 0;
      }
      else
      {
        v13 = v7 + 41;
        v14 = v31;
        v15 = 0;
        do
        {
          v16 = *(v13 - 25);
          v15 += 8;
          __pld(v13);
          *(v14 - 1) = v16;
          *v14 = *(v13 - 24);
          v14[1] = *(v13 - 23);
          v14[2] = *(v13 - 22);
          v14[3] = *(v13 - 21);
          v14[4] = *(v13 - 20);
          v14[5] = *(v13 - 19);
          v17 = *(v13 - 18);
          v13 += 8;
          v14[6] = v17;
          v14 += 8;
        }
        while ( v15 != ((v8 - 25) & 0xFFFFFFF8) + 8 );
      }

      v18 = 0;
      v19 = &v7[v15];
      v20 = &v30 + v15;
      do
      {
        ++v15;
        v20[v18] = v19[v18 + 16];
        ++v18;
      }
      while ( v12 > v15 );

      if ( v12 > 16 )
      {
        goto LABEL_x98FA;
      }

      if ( v12 > 8 )
      {
LABEL_x98E8:
        v23 = &v30 + v12 - 1;
        do
        {
          ++v12;
          v23[1] = 0;
          ++v23;
        }
        while ( v12 <= 16 );

LABEL_x98FA:
        v30 = __SPAIR64__(v31[0], v30) >> 9;
        v24 = *(_QWORD *)((char *)&v31[1] + 4) >> 9;
        LODWORD(v31[0]) = v31[0] >> 9;
        HIDWORD(v31[0]) = *(_QWORD *)((char *)v31 + 4) >> 9;
        LODWORD(v31[1]) = v31[1] >> 9;
        LODWORD(v31[2]) = v31[2] >> 9;
        HIDWORD(v31[1]) = v24;
        HIDWORD(v31[2]) = *(_QWORD *)((char *)&v31[2] + 4) >> 9;
        LODWORD(v31[3]) = v31[3] >> 9;
        HIDWORD(v31[3]) = *(_QWORD *)((char *)&v31[3] + 4) >> 9;
        LODWORD(v31[4]) = v31[4] >> 9;
        v25 = v31[6] >> 9;
        v26 = v31[7] >> 9;
        HIDWORD(v31[7]) >>= 9;
        HIDWORD(v31[4]) = *(_QWORD *)((char *)&v31[4] + 4) >> 9;
        HIDWORD(v31[6]) = *(_QWORD *)((char *)&v31[6] + 4) >> 9;
        LODWORD(v31[7]) = v26;
        LODWORD(v31[5]) = v31[5] >> 9;
        HIDWORD(v31[5]) = *(_QWORD *)((char *)&v31[5] + 4) >> 9;
        LODWORD(v31[6]) = v25;
        v11[16] &= 511u;
        bn_add_words(v11, v11, &v30, 17);
        v27 = bn_sub_words(&v30, v11, nist_p_521, 17);
        *v11 = *(_DWORD *)((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11);
        v11[1] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 4);
        v11[2] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 8);
        v11[3] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 12);
        v11[4] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 16);
        v11[5] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 20);
        v11[6] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 24);
        v11[7] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 28);
        v11[8] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 32);
        v11[9] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 36);
        v11[10] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 40);
        v11[11] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 44);
        v11[12] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 48);
        v11[13] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 52);
        v11[14] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 56);
        v11[15] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 60);
        v11[16] = *(_DWORD *)(((unsigned int)&v30 & (v27 - 1) | -v27 & (unsigned int)v11) + 64);
        v28 = *(unsigned int **)a1;
        *(_DWORD *)(a1 + 4) = 17;
        if ( v28[16] )
        {
          v29 = 17;
        }

        else if ( v28[15] )
        {
          v29 = 16;
        }

        else if ( v28[14] )
        {
          v29 = 15;
        }

        else if ( v28[13] )
        {
          v29 = 14;
        }

        else if ( v28[12] )
        {
          v29 = 13;
        }

        else if ( v28[11] )
        {
          v29 = 12;
        }

        else if ( v28[10] )
        {
          v29 = 11;
        }

        else if ( v28[9] )
        {
          v29 = 10;
        }

        else if ( v28[8] )
        {
          v29 = 9;
        }

        else if ( v28[7] )
        {
          v29 = 8;
        }

        else if ( v28[6] )
        {
          v29 = 7;
        }

        else if ( v28[5] )
        {
          v29 = 6;
        }

        else if ( v28[4] )
        {
          v29 = 5;
        }

        else if ( v28[3] )
        {
          v29 = 4;
        }

        else if ( v28[2] )
        {
          v29 = 3;
        }

        else if ( v28[1] )
        {
          v29 = 2;
        }
        else
        {
          v29 = *v28 != 0;
        }

        *(_DWORD *)(a1 + 4) = v29;
        return 1;
      }
    }
    else
    {
      v12 = 0;
    }

    v21 = &v30 + v12;
    v22 = ((8 - v12) & 0xFFFFFFF8) + v12 + 8;
    do
    {
      v12 += 8;
      __pld(v21 + 34);
      *v21 = 0;
      v21[1] = 0;
      v21[2] = 0;
      v21[3] = 0;
      v21[4] = 0;
      v21[5] = 0;
      v21[6] = 0;
      v21[7] = 0;
      v21 += 8;
    }
    while ( v12 != v22 );

    goto LABEL_x98E8;
  }

  if ( *(int *)(a1 + 8) > 16 || (result = bn_expand2(a1, 17)) != 0 )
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
    v11[12] = v7[12];
    v11[13] = v7[13];
    v11[14] = v7[14];
    v11[15] = v7[15];
    v11[16] = v7[16];
    goto LABEL_x9824;
  }

  return result;
}
