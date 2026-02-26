int __fastcall BN_rshift(int **a1, int **a2, int a3)
{
  int v6; // r3
  int v7; // r8
  int result; // r0
  int v9; // r0
  int v10; // r9
  int v11; // r0
  int v12; // r9
  int v13; // r3
  int *v14; // r3
  char v15; // r1
  int *v16; // r0
  int *v17; // r6
  int v18; // r0
  int *v19; // r2
  int *v20; // r1
  int *v21; // r3
  unsigned int v22; // r5
  int v23; // r4
  int v24; // r4
  int *v25; // r2
  int v26; // t1
  int v27; // r9
  unsigned int v28; // r4
  int v29; // r5
  unsigned int *v30; // r7
  unsigned int *v31; // r2
  int *v32; // r3
  unsigned int v33; // r10
  char v34; // r0
  unsigned int v35; // r10
  unsigned int v36; // r8
  int *v37; // r12
  unsigned int v38; // r4
  unsigned int v39; // r8
  unsigned int v40; // r4
  unsigned int v41; // r8
  unsigned int v42; // r4
  unsigned int v43; // r8
  unsigned int v44; // r3
  unsigned int v45; // t1
  unsigned int v46; // r1

  if ( a3 < 0 )
  {
    ERR_put_error(3, 146, 119, "bn_shift.c", 183);
    return 0;
  }

  v6 = (int)a2[1];
  v7 = a3 >> 5;
  if ( a3 >> 5 >= v6 || !v6 )
  {
    BN_set_word((int)a1, 0);
    return 1;
  }

  v9 = BN_num_bits(a2) - a3;
  v10 = v9 + 62;
  v11 = v9 + 31;
  if ( v11 >= 0 )
  {
    v10 = v11;
  }

  v12 = v10 >> 5;
  if ( a1 == a2 )
  {
    if ( !a3 )
    {
      return 1;
    }

LABEL_x4840:
    v14 = *a2;
    v15 = a3 & 0x1F;
    v16 = a2[1];
    v17 = *a1;
    a1[1] = (int *)v12;
    v18 = (int)v16 - v7;
    v19 = &v14[v7];
    if ( (a3 & 0x1F) != 0 )
    {
      v27 = v18 - 1;
      v28 = v14[v7];
      v29 = v18 - 1;
      v30 = (unsigned int *)(v19 + 1);
      if ( v18 != 1 )
      {
        if ( v18 <= 9 )
        {
          v37 = v17;
          v34 = 32 - v15;
        }
        else
        {
          v31 = (unsigned int *)(v19 + 9);
          v32 = v17 + 8;
          v33 = v18 - ((v18 - 10) & 0xFFFFFFF8);
          v34 = 32 - v15;
          v35 = v33 - 9;
          do
          {
            v36 = *(v31 - 8);
            v29 -= 8;
            __pld(v31 + 11);
            __pld(v32 + 11);
            v30 = v31;
            v37 = v32;
            *(v32 - 8) = (v36 << v34) | (v28 >> v15);
            v38 = *(v31 - 7);
            *(v32 - 7) = (v38 << v34) | (v36 >> v15);
            v39 = *(v31 - 6);
            *(v32 - 6) = (v39 << v34) | (v38 >> v15);
            v40 = *(v31 - 5);
            *(v32 - 5) = (v40 << v34) | (v39 >> v15);
            v41 = *(v31 - 4);
            *(v32 - 4) = (v41 << v34) | (v40 >> v15);
            v42 = *(v31 - 3);
            *(v32 - 3) = (v42 << v34) | (v41 >> v15);
            v43 = *(v31 - 2);
            *(v32 - 2) = (v43 << v34) | (v42 >> v15);
            v28 = *(v31 - 1);
            v31 += 8;
            *(v32 - 1) = (v28 << v34) | (v43 >> v15);
            v32 += 8;
          }
          while ( v29 != v35 );
        }

        do
        {
          v44 = v28 >> v15;
          v45 = *v30++;
          v28 = v45;
          --v29;
          *v37++ = (v45 << v34) | v44;
        }
        while ( v29 );

        v17 += v27;
      }

      v46 = v28 >> v15;
      if ( v46 )
      {
        *v17 = v46;
      }
    }

    else if ( v18 )
    {
      if ( v18 > 8 )
      {
        v20 = v17 + 8;
        v21 = v19 + 8;
        v22 = v18 - ((v18 - 9) & 0xFFFFFFF8) - 8;
        do
        {
          v23 = *(v21 - 8);
          v18 -= 8;
          __pld(v21 + 21);
          v19 = v21;
          v17 = v20;
          *(v20 - 8) = v23;
          *(v20 - 7) = *(v21 - 7);
          *(v20 - 6) = *(v21 - 6);
          *(v20 - 5) = *(v21 - 5);
          *(v20 - 4) = *(v21 - 4);
          *(v20 - 3) = *(v21 - 3);
          *(v20 - 2) = *(v21 - 2);
          v24 = *(v21 - 1);
          v21 += 8;
          *(v20 - 1) = v24;
          v20 += 8;
        }
        while ( v18 != v22 );
      }

      v25 = v19 - 1;
      do
      {
        v26 = v25[1];
        ++v25;
        --v18;
        *v17++ = v26;
      }
      while ( v18 );
    }

    return 1;
  }

  v13 = (int)a1[2];
  a1[3] = a2[3];
  if ( v12 <= v13 )
  {
    goto LABEL_x4840;
  }

  result = bn_expand2((int)a1, v12);
  if ( result )
  {
    goto LABEL_x4840;
  }

  return result;
}
