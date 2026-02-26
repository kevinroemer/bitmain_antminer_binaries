int __fastcall BN_from_montgomery_word(unsigned int *a1, unsigned int **a2, _DWORD *a3)
{
  int v3; // r9
  int v4; // r4
  int v5; // r8
  unsigned int *v6; // r7
  int v7; // lr
  signed int v8; // r6
  int v9; // r0
  _BOOL4 v10; // r5
  unsigned int *v11; // r3
  unsigned int *v12; // r3
  bool v13; // cc
  int v14; // r8
  int v15; // r10
  unsigned int *v16; // r5
  unsigned int v17; // r3
  int v18; // r0
  unsigned int v19; // r2
  unsigned int v20; // r3
  int v21; // r9
  int v22; // r0
  unsigned int v23; // r3
  unsigned int v24; // r0
  int v25; // r9
  int v26; // r0
  unsigned int v27; // r3
  unsigned int v28; // r0
  int v29; // r9
  int v30; // r0
  unsigned int v31; // r3
  unsigned int v32; // r0
  int v33; // r9
  int v34; // r0
  unsigned int v35; // r3
  unsigned int v36; // r0
  int v37; // r9
  int v38; // r0
  unsigned int v39; // r3
  unsigned int v40; // r0
  int v41; // r9
  int v42; // r0
  unsigned int v43; // lr
  unsigned int v44; // r3
  bool v45; // cf
  bool v46; // zf
  unsigned int v47; // r3
  int v48; // r9
  unsigned int v49; // r0
  bool v50; // cf
  unsigned int *v51; // r5
  unsigned int v52; // r3
  unsigned int *v53; // r0
  unsigned int v54; // r0
  bool v55; // cf
  int v56; // r8
  _DWORD *v57; // r0
  int v58; // r0
  int v59; // r9
  _DWORD *v60; // r0
  int v61; // r3
  int v62; // r2
  int v63; // r7
  int v64; // r6
  int v65; // r1
  int v66; // r4
  int v67; // r7
  char *v68; // r0
  int *v69; // r3
  int v70; // r12
  _DWORD *v71; // r1
  _DWORD *v72; // r2
  int v73; // r4
  int v74; // r4
  int v75; // r6
  int v76; // r8
  int v77; // t1
  int v78; // r3
  unsigned int *v79; // r2
  int v81; // r3
  _DWORD *v83; // r2
  int v85; // r0
  _DWORD *v86; // [sp+0h] [bp-1Ch]
  int v87; // [sp+4h] [bp-18h]
  unsigned int v88; // [sp+4h] [bp-18h]
  unsigned int v90; // [sp+Ch] [bp-10h]
  int v92; // [sp+14h] [bp-8h]

  v4 = a3[7];
  if ( v4 )
  {
    v5 = 2 * v4;
    if ( 2 * v4 > (int)a2[2] )
    {
      v86 = a3;
      v85 = bn_expand2((int)a2, 2 * v4);
      a3 = v86;
      if ( !v85 )
      {
        return 0;
      }
    }

    v6 = (unsigned int *)a3[6];
    v7 = (int)a2[1];
    v8 = (signed int)*a2;
    a2[3] = (unsigned int *)((unsigned int)a2[3] ^ a3[9]);
    if ( v5 > v7 )
    {
      v9 = v7 + 1;
      v10 = v7 + 1 < v5 - 7;
      if ( v5 < -2147483641 )
      {
        v10 = 0;
      }

      if ( v10 )
      {
        v11 = (unsigned int *)(v8 + 4 * v7);
        do
        {
          v7 += 8;
          __pld(v11 + 34);
          v9 = v7 + 1;
          *v11 = 0;
          v11[1] = 0;
          v11[2] = 0;
          v11[3] = 0;
          v11[4] = 0;
          v11[5] = 0;
          v11[6] = 0;
          v11[7] = 0;
          v11 += 8;
        }
        while ( v5 - 7 > v7 + 1 );
      }

      v12 = (unsigned int *)(v8 + 4 * (v7 - 1));
      do
      {
        v13 = v5 <= v9;
        v12[1] = 0;
        ++v12;
        ++v9;
      }
      while ( !v13 );
    }

    if ( v4 <= 0 )
    {
      v3 = 0;
    }

    a2[1] = (unsigned int *)v5;
    v14 = a3[16];
    if ( v4 > 0 )
    {
      v87 = 4 * v4;
      if ( v4 <= 8 )
      {
        v15 = 0;
        v3 = 0;
      }
      else
      {
        v15 = 0;
        v16 = (unsigned int *)(v8 + 4 * v4 + 28);
        v3 = 0;
        do
        {
          v17 = *(_DWORD *)v8;
          __pld(v16);
          v15 += 8;
          __pld(&v16[v87 / 4294967292u]);
          v18 = bn_mul_add_words((unsigned int *)v8, v6, v4, v17 * v14);
          v19 = *(v16 - 7);
          v20 = v3 + v18 + v19;
          *(v16 - 7) = v20;
          if ( v19 != v20 )
          {
            LOBYTE(v3) = v3 | 1;
          }

          if ( v19 >= v20 )
          {
            v21 = v3 & 1;
          }
          else
          {
            v21 = 0;
          }

          v22 = bn_mul_add_words((unsigned int *)(v8 + 4), v6, v4, *(_DWORD *)(v8 + 4) * v14);
          v23 = *(v16 - 6);
          v24 = v23 + v22 + v21;
          *(v16 - 6) = v24;
          if ( v23 != v24 )
          {
            LOBYTE(v21) = v21 | 1;
          }

          if ( v23 >= v24 )
          {
            v25 = v21 & 1;
          }
          else
          {
            v25 = 0;
          }

          v26 = bn_mul_add_words((unsigned int *)(v8 + 8), v6, v4, *(_DWORD *)(v8 + 8) * v14);
          v27 = *(v16 - 5);
          v28 = v27 + v26 + v25;
          *(v16 - 5) = v28;
          if ( v27 != v28 )
          {
            LOBYTE(v25) = v25 | 1;
          }

          if ( v27 >= v28 )
          {
            v29 = v25 & 1;
          }
          else
          {
            v29 = 0;
          }

          v30 = bn_mul_add_words((unsigned int *)(v8 + 12), v6, v4, *(_DWORD *)(v8 + 12) * v14);
          v31 = *(v16 - 4);
          v32 = v31 + v30 + v29;
          *(v16 - 4) = v32;
          if ( v31 != v32 )
          {
            LOBYTE(v29) = v29 | 1;
          }

          if ( v31 >= v32 )
          {
            v33 = v29 & 1;
          }
          else
          {
            v33 = 0;
          }

          v34 = bn_mul_add_words((unsigned int *)(v8 + 16), v6, v4, *(_DWORD *)(v8 + 16) * v14);
          v35 = *(v16 - 3);
          v36 = v35 + v34 + v33;
          *(v16 - 3) = v36;
          if ( v35 != v36 )
          {
            LOBYTE(v33) = v33 | 1;
          }

          if ( v35 >= v36 )
          {
            v37 = v33 & 1;
          }
          else
          {
            v37 = 0;
          }

          v38 = bn_mul_add_words((unsigned int *)(v8 + 20), v6, v4, *(_DWORD *)(v8 + 20) * v14);
          v39 = *(v16 - 2);
          v40 = v39 + v38 + v37;
          *(v16 - 2) = v40;
          if ( v39 != v40 )
          {
            LOBYTE(v37) = v37 | 1;
          }

          if ( v39 >= v40 )
          {
            v41 = v37 & 1;
          }
          else
          {
            v41 = 0;
          }

          v42 = bn_mul_add_words((unsigned int *)(v8 + 24), v6, v4, *(_DWORD *)(v8 + 24) * v14);
          v43 = *(v16 - 1);
          v44 = v43 + v42 + v41;
          v45 = v43 >= v44;
          v46 = v43 == v44;
          *(v16 - 1) = v44;
          v47 = *(_DWORD *)(v8 + 28);
          if ( !v46 )
          {
            LOBYTE(v41) = v41 | 1;
          }

          if ( v45 )
          {
            v48 = v41 & 1;
          }
          else
          {
            v48 = 0;
          }

          v8 += 32;
          v49 = *v16 + bn_mul_add_words(&v16[v87 / 4294967292u], v6, v4, v47 * v14) + v48;
          v50 = *v16 >= v49;
          v46 = *v16 == v49;
          *v16 = v49;
          v16 += 8;
          if ( !v46 )
          {
            LOBYTE(v48) = v48 | 1;
          }

          if ( v50 )
          {
            v3 = v48 & 1;
          }
          else
          {
            v3 = 0;
          }
        }
        while ( v15 != ((v4 - 9) & 0xFFFFFFF8) + 8 );
      }

      v51 = (unsigned int *)(v8 + v87);
      do
      {
        v52 = *(_DWORD *)v8;
        v53 = (unsigned int *)v8;
        ++v15;
        v8 += 4;
        v54 = bn_mul_add_words(v53, v6, v4, v52 * v14) + v3 + *v51;
        v55 = *v51 >= v54;
        v46 = *v51 == v54;
        *v51++ = v54;
        if ( !v46 )
        {
          LOBYTE(v3) = v3 | 1;
        }

        if ( v55 )
        {
          v3 &= 1u;
        }
        else
        {
          v3 = 0;
        }
      }
      while ( v4 > v15 );
    }

    if ( v4 <= (int)a1[2] || bn_expand2((int)a1, v4) )
    {
      v56 = (int)&(*a2)[v4];
      v90 = *a1;
      v57 = (_DWORD *)*a1;
      a1[3] = (unsigned int)a2[3];
      a1[1] = v4;
      v58 = v3 - bn_sub_words(v57, (_DWORD *)v56, v6, v4);
      if ( v4 <= 4 )
      {
        v8 = 0;
      }

      v59 = v90 & ~v58 | v58 & v56;
      if ( v4 > 4 )
      {
        v60 = (_DWORD *)(v90 + 4);
        v92 = v4;
        v88 = (unsigned int)(v4 - 5) >> 2;
        v61 = v59 + 4;
        v62 = v56 + 4;
        do
        {
          v63 = *(_DWORD *)(v61 - 4);
          v64 = *(_DWORD *)(v62 - v56 + v59);
          v65 = *(_DWORD *)(v61 + 4);
          *(_DWORD *)(v62 - 4) = 0;
          v66 = *(_DWORD *)(v61 + 8);
          *(_DWORD *)(v56 - v59 + v61) = 0;
          *(v60 - 1) = v63;
          *(_DWORD *)(v62 + 4) = 0;
          *(_DWORD *)(v90 - v59 + v61) = v64;
          v61 += 16;
          *(_DWORD *)(v62 + 8) = 0;
          v60[2] = v66;
          v62 += 16;
          v60[1] = v65;
          v60 += 4;
        }
        while ( v61 != v59 + 16 * v88 + 20 );

        v4 = v92;
        v8 = 4 * (v88 + 1);
      }

      if ( v4 > v8 )
      {
        v67 = v4 - 7;
        v68 = (char *)(v8 + 1);
        if ( v8 + 1 < v4 - 7 )
        {
          v69 = (int *)(4 * v8 + v59);
          v70 = v4;
          v71 = (_DWORD *)(v90 + 4 * v8);
          v72 = (_DWORD *)(4 * v8 + v56);
          do
          {
            v73 = *v69;
            v8 += 8;
            v68 = (char *)(v8 + 1);
            __pld(v69 + 20);
            *v71 = v73;
            *v72 = 0;
            v71[1] = v69[1];
            v72[1] = 0;
            v71[2] = v69[2];
            v72[2] = 0;
            v71[3] = v69[3];
            v72[3] = 0;
            v71[4] = v69[4];
            v72[4] = 0;
            v71[5] = v69[5];
            v72[5] = 0;
            v71[6] = v69[6];
            v72[6] = 0;
            v74 = v69[7];
            v69 += 8;
            v71[7] = v74;
            v71 += 8;
            v72[7] = 0;
            v72 += 8;
          }
          while ( v67 > v8 + 1 );

          v4 = v70;
        }

        v75 = v59 - 4 + 4 * v8;
        v76 = v56 - v59;
        do
        {
          v77 = *(_DWORD *)(v75 + 4);
          v75 += 4;
          v13 = v4 <= (int)v68++;
          *(_DWORD *)(v90 - v59 + v75) = v77;
          *(_DWORD *)(v76 + v75) = 0;
        }
        while ( !v13 );
      }

      v78 = (int)a2[1];
      if ( v78 > 0 )
      {
        v79 = &(*a2)[v78 - 1];
        do
        {
          if ( *v79-- )
          {
            break;
          }

          --v78;
        }
        while ( v78 );

        a2[1] = (unsigned int *)v78;
      }

      v81 = a1[1];
      if ( v81 > 0 )
      {
        v83 = (_DWORD *)(*a1 + 4 * (v81 - 1));
        do
        {
          if ( *v83-- )
          {
            break;
          }

          --v81;
        }
        while ( v81 );

        a1[1] = v81;
        return 1;
      }
      else
      {
        return 1;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    a1[1] = 0;
    return 1;
  }
}
