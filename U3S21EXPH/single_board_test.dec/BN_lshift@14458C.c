int __fastcall BN_lshift(char **a1, int *a2, int a3)
{
  int v6; // r10
  int v7; // r3
  char *v8; // r2
  int v9; // r1
  char *v10; // r0
  char v11; // r2
  int v12; // r11
  int v13; // r1
  int v14; // r4
  _DWORD *v15; // r3
  char *v16; // r2
  unsigned int v17; // r5
  int v18; // r1
  int v19; // r1
  int v20; // r11
  char *v21; // r1
  int v22; // r3
  int v23; // r10
  int v24; // r3
  char *v25; // r10
  int v26; // t1
  int result; // r0
  int v28; // r5
  int v29; // r6
  char v30; // r4
  int *v31; // r3
  unsigned int v32; // r12
  int v33; // r5
  unsigned int v34; // r12
  unsigned int v35; // r7
  int v36; // r0
  unsigned int v37; // lr
  int v38; // r7
  unsigned int v39; // lr
  unsigned int v40; // r1
  int v41; // lr
  unsigned int v42; // r1
  unsigned int v43; // r7
  int v44; // r1
  unsigned int v45; // r7
  unsigned int v46; // lr
  int v47; // r7
  unsigned int v48; // r1
  unsigned int v49; // lr
  int v50; // r1
  unsigned int v51; // r7
  unsigned int v52; // lr
  int v53; // r7
  unsigned int v54; // r1
  unsigned int v55; // lr
  int v56; // r1
  unsigned int v57; // t1
  int v58; // r11
  char *v59; // r3
  unsigned int v60; // r1
  unsigned int v61; // t1
  int v62; // t1
  char *v63; // [sp+Ch] [bp-8h]

  if ( a3 < 0 )
  {
    ERR_put_error(3, 145, 119, "bn_shift.c", 141);
    return 0;
  }

  v6 = a3 >> 5;
  v7 = (int)a1[2];
  v8 = (char *)a2[3];
  v9 = a2[1] + (a3 >> 5);
  a1[3] = v8;
  if ( v9 >= v7 )
  {
    result = bn_expand2((int)a1, v9 + 1);
    if ( !result )
    {
      return result;
    }

    v9 = a2[1] + v6;
  }

  v10 = *a1;
  v11 = a3 & 0x1F;
  v12 = *a2;
  *(_DWORD *)&(*a1)[4 * v9] = 0;
  if ( (a3 & 0x1F) != 0 )
  {
    v28 = a2[1];
    v29 = v28 - 1;
    if ( v28 - 1 >= 0 )
    {
      if ( v28 > 8 )
      {
        v31 = (int *)&v10[4 * v6 + 4 * v28];
        v32 = v28 - ((v28 - 9) & 0xFFFFFFF8);
        v33 = v12 + 4 * v28;
        v34 = v32 - 9;
        v63 = v10;
        v30 = 32 - v11;
        do
        {
          v35 = *(_DWORD *)(v33 - 4);
          v36 = *v31;
          __pld((void *)(v33 - 48));
          v29 -= 8;
          __pld(v31 - 11);
          v37 = v35 >> v30;
          v38 = v35 << v11;
          *v31 = v36 | v37;
          __pld(v31 - 12);
          *(v31 - 1) = v38;
          v39 = *(_DWORD *)(v33 - 8);
          v40 = v39 >> v30;
          v41 = v39 << v11;
          *(v31 - 2) = v41;
          *(v31 - 1) = v38 | v40;
          v42 = *(_DWORD *)(v33 - 12);
          v43 = v42 >> v30;
          v44 = v42 << v11;
          *(v31 - 3) = v44;
          *(v31 - 2) = v41 | v43;
          v45 = *(_DWORD *)(v33 - 16);
          v46 = v45 >> v30;
          v47 = v45 << v11;
          *(v31 - 4) = v47;
          *(v31 - 3) = v44 | v46;
          v48 = *(_DWORD *)(v33 - 20);
          v49 = v48 >> v30;
          v50 = v48 << v11;
          *(v31 - 5) = v50;
          *(v31 - 4) = v47 | v49;
          v51 = *(_DWORD *)(v33 - 24);
          v52 = v51 >> v30;
          v53 = v51 << v11;
          *(v31 - 6) = v53;
          *(v31 - 5) = v50 | v52;
          v54 = *(_DWORD *)(v33 - 28);
          v55 = v54 >> v30;
          v56 = v54 << v11;
          *(v31 - 7) = v56;
          *(v31 - 6) = v53 | v55;
          v57 = *(_DWORD *)(v33 - 32);
          v33 -= 32;
          *(v31 - 7) = v56 | (v57 >> v30);
          *(v31 - 8) = v57 << v11;
          v31 -= 8;
        }
        while ( v29 != v34 );

        v10 = v63;
      }
      else
      {
        v30 = 32 - v11;
      }

      v58 = v12 + 4 * (v29 + 1);
      v59 = &v10[4 * v6 + 4 + 4 * v29];
      do
      {
        v61 = *(_DWORD *)(v58 - 4);
        v58 -= 4;
        v60 = v61;
        --v29;
        v62 = *(_DWORD *)v59;
        v59 -= 4;
        *(_DWORD *)v59 = v60 << v11;
        *((_DWORD *)v59 + 1) = v62 | (v60 >> v30);
      }
      while ( v29 >= 0 );
    }
  }
  else
  {
    v13 = a2[1];
    v14 = v13 - 1;
    if ( v13 - 1 >= 0 )
    {
      if ( v13 > 8 )
      {
        v15 = (_DWORD *)(v12 + 4 * (v13 - 21));
        v16 = &v10[4 * v6 + 4 * v14];
        v17 = v13 - ((v13 - 9) & 0xFFFFFFF8) - 9;
        do
        {
          v18 = v15[20];
          v14 -= 8;
          __pld(v15);
          *(_DWORD *)v16 = v18;
          *((_DWORD *)v16 - 1) = v15[19];
          *((_DWORD *)v16 - 2) = v15[18];
          *((_DWORD *)v16 - 3) = v15[17];
          *((_DWORD *)v16 - 4) = v15[16];
          *((_DWORD *)v16 - 5) = v15[15];
          *((_DWORD *)v16 - 6) = v15[14];
          v19 = v15[13];
          v15 -= 8;
          *((_DWORD *)v16 - 7) = v19;
          v16 -= 32;
        }
        while ( v14 != v17 );
      }

      v20 = v12 + 4 * v14;
      v21 = &v10[4 * v14 + 4 * v6];
      v22 = 0;
      do
      {
        --v14;
        *(_DWORD *)&v21[v22] = *(_DWORD *)(v20 + v22);
        v22 -= 4;
      }
      while ( v14 >= 0 );
    }
  }

  memset(v10, 0, 4 * v6);
  v23 = v6 + a2[1];
  v24 = v23 + 1;
  a1[1] = (char *)(v23 + 1);
  if ( v23 + 1 > 0 )
  {
    v25 = &(*a1)[4 * v23];
    do
    {
      v26 = *(_DWORD *)v25;
      v25 -= 4;
      if ( v26 )
      {
        break;
      }

      --v24;
    }
    while ( v24 );

    a1[1] = (char *)v24;
  }

  return 1;
}
