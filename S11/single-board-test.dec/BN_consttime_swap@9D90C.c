int __fastcall BN_consttime_swap(int a1, int a2, int a3, int a4)
{
  int v4; // r4
  int v5; // r0
  int v7; // r5
  _DWORD *v8; // r1
  int *v9; // r3
  int v10; // r4
  int v11; // r2
  int v12; // r4
  int v13; // r2
  int v14; // r4
  int v15; // r2
  int v16; // r4
  int v17; // r2
  int v18; // r4
  int v19; // r2
  int v20; // r4
  int v21; // r2
  int v22; // r4
  int v23; // r2
  int v24; // r4
  int v25; // r2
  int v26; // r4
  int v27; // r2
  int v28; // r0
  int result; // r0
  _DWORD *v30; // r4
  _DWORD *v31; // r2
  int v32; // r8
  int v33; // r7
  int v34; // r6
  int v35; // r5
  int v36; // r10
  int v37; // r7
  int v38; // r6
  int v39; // r10
  int v40; // r6
  int v41; // r7
  int v42; // r10
  int v43; // r7
  int v44; // r6
  int v45; // r10
  int v46; // r6
  int v47; // r7
  int v48; // r10
  int v49; // r7
  int v50; // r6
  int v51; // r10
  int v52; // r6
  int v53; // r7
  int v54; // r6
  int v55; // r10
  int v56; // r7
  int v57; // r8
  _DWORD *v58; // r2
  int *v59; // r8
  bool v60; // cc
  int v61; // r4
  int v62; // t1

  v4 = *(_DWORD *)(a2 + 4);
  v5 = -a1 >> 31;
  v7 = (*(_DWORD *)(a3 + 4) ^ v4) & v5;
  *(_DWORD *)(a2 + 4) = v4 ^ v7;
  *(_DWORD *)(a3 + 4) ^= v7;
  switch ( a4 )
  {
    case 1:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x9EC;

    case 2:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x9DA;

    case 3:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x9C8;

    case 4:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x9B6;

    case 5:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x9A4;

    case 6:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x992;

    case 7:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x980;

    case 8:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x96E;

    case 9:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x95C;

    case 10:
      v8 = *(_DWORD **)a2;
      v9 = *(int **)a3;
      goto LABEL_x94A;

    default:
      v8 = *(_DWORD **)a2;
      if ( a4 > 10 )
      {
        v9 = *(int **)a3;
        if ( a4 <= 18 )
        {
          v32 = 10;
          v35 = 11;
        }
        else
        {
          v30 = v8 + 24;
          v31 = v9 + 24;
          v32 = 10;
          do
          {
            v33 = *(v30 - 14);
            v32 += 8;
            v34 = *(v31 - 14);
            v35 = v32 + 1;
            __pld(v30);
            __pld(v31);
            v36 = (v33 ^ v34) & v5;
            *(v30 - 14) = v36 ^ v33;
            v37 = *(v31 - 13);
            *(v31 - 14) ^= v36;
            v38 = *(v30 - 13);
            v39 = (v38 ^ v37) & v5;
            *(v30 - 13) = v39 ^ v38;
            v40 = *(v31 - 12);
            *(v31 - 13) ^= v39;
            v41 = *(v30 - 12);
            v42 = (v41 ^ v40) & v5;
            *(v30 - 12) = v42 ^ v41;
            v43 = *(v31 - 11);
            *(v31 - 12) ^= v42;
            v44 = *(v30 - 11);
            v45 = (v44 ^ v43) & v5;
            *(v30 - 11) = v45 ^ v44;
            v46 = *(v31 - 10);
            *(v31 - 11) ^= v45;
            v47 = *(v30 - 10);
            v48 = (v47 ^ v46) & v5;
            *(v30 - 10) = v48 ^ v47;
            v49 = *(v31 - 9);
            *(v31 - 10) ^= v48;
            v50 = *(v30 - 9);
            v51 = (v50 ^ v49) & v5;
            *(v30 - 9) = v51 ^ v50;
            v52 = *(v31 - 8);
            *(v31 - 9) ^= v51;
            v53 = *(v30 - 8);
            v54 = (v53 ^ v52) & v5;
            *(v30 - 8) = v54 ^ v53;
            *(v31 - 8) ^= v54;
            v55 = *(v30 - 7);
            v56 = (v55 ^ *(v31 - 7)) & v5;
            *(v30 - 7) = v56 ^ v55;
            v30 += 8;
            *(v31 - 7) ^= v56;
            v31 += 8;
          }
          while ( a4 - 7 > v32 + 1 );
        }

        v57 = v32;
        v58 = &v8[v57];
        v59 = &v9[v57];
        do
        {
          v60 = a4 <= v35++;
          v61 = (*v58 ^ *v59) & v5;
          *v58++ ^= v61;
          v62 = *v59++;
          *(v59 - 1) = v62 ^ v61;
        }
        while ( !v60 );
      }
      else
      {
        v9 = *(int **)a3;
      }

LABEL_x94A:
      v10 = v8[9];
      v11 = (v9[9] ^ v10) & v5;
      v8[9] = v10 ^ v11;
      v9[9] ^= v11;

LABEL_x95C:
      v12 = v8[8];
      v13 = (v9[8] ^ v12) & v5;
      v8[8] = v12 ^ v13;
      v9[8] ^= v13;

LABEL_x96E:
      v14 = v8[7];
      v15 = (v9[7] ^ v14) & v5;
      v8[7] = v14 ^ v15;
      v9[7] ^= v15;

LABEL_x980:
      v16 = v8[6];
      v17 = (v9[6] ^ v16) & v5;
      v8[6] = v16 ^ v17;
      v9[6] ^= v17;

LABEL_x992:
      v18 = v8[5];
      v19 = (v9[5] ^ v18) & v5;
      v8[5] = v18 ^ v19;
      v9[5] ^= v19;

LABEL_x9A4:
      v20 = v8[4];
      v21 = (v9[4] ^ v20) & v5;
      v8[4] = v20 ^ v21;
      v9[4] ^= v21;

LABEL_x9B6:
      v22 = v8[3];
      v23 = (v9[3] ^ v22) & v5;
      v8[3] = v22 ^ v23;
      v9[3] ^= v23;

LABEL_x9C8:
      v24 = v8[2];
      v25 = (v9[2] ^ v24) & v5;
      v8[2] = v24 ^ v25;
      v9[2] ^= v25;

LABEL_x9DA:
      v26 = v8[1];
      v27 = (v9[1] ^ v26) & v5;
      v8[1] = v26 ^ v27;
      v9[1] ^= v27;

LABEL_x9EC:
      v28 = v5 & (*v9 ^ *v8);
      *v8 ^= v28;
      result = v28 ^ *v9;
      *v9 = result;
      return result;
  }
}
