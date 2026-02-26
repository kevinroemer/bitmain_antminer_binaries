_DWORD *__fastcall bn_mul_comba4(_DWORD *result, _DWORD *a2, int *a3)
{
  unsigned int v3; // r4
  unsigned int v4; // r3
  bool v5; // cc
  int v6; // r4
  int v7; // r3
  int v8; // r3
  int v9; // r5
  int v10; // r3
  bool v11; // cf
  int v12; // r3
  int v13; // r4
  int v14; // r3
  int v15; // r3
  int v16; // r4
  int v17; // r3
  int v18; // r6
  int v19; // r3
  int v20; // r4
  int v21; // r3
  int v22; // r4
  int v23; // r5
  int v24; // r3
  int v25; // r5
  int v26; // r6
  int v27; // r3
  int v28; // r5
  int v29; // r5
  int v30; // r4
  int v31; // r6
  int v32; // r5
  int v33; // r3
  int v34; // r3
  int v35; // r2
  int v36; // r4

  *result = *a2 * *a3;
  v3 = *a3 * a2[1];
  v4 = v3 + a3[1] * *a2;
  v5 = v3 > v4;
  result[1] = v4;
  v6 = a2[2];
  v7 = *a3;
  if ( v5 )
  {
    v8 = v7 * v6;
    v36 = v8 + 1;
    if ( v8 == -1 )
    {
      v9 = 1;
      goto LABEL_x87F62;
    }
  }
  else
  {
    v36 = v7 * v6;
  }

  v9 = 0;

LABEL_x87F62:
  v10 = a3[1] * a2[1];
  v11 = __CFADD__(v10, v36);
  v12 = v10 + v36;
  if ( v11 )
  {
    ++v9;
  }

  v13 = a3[2] * *a2;
  v11 = __CFADD__(v12, v13);
  v14 = v12 + v13;
  if ( v11 )
  {
    ++v9;
  }

  result[2] = v14;
  v15 = a3[3] * *a2;
  v16 = a3[2] * a2[1];
  v11 = __CFADD__(v15, v9);
  v17 = v15 + v9;
  v18 = v11;
  v11 = __CFADD__(v17, v16);
  v19 = v17 + v16;
  if ( v11 )
  {
    ++v18;
  }

  v20 = a3[1] * a2[2];
  v11 = __CFADD__(v20, v19);
  v21 = v20 + v19;
  if ( v11 )
  {
    ++v18;
  }

  v22 = *a3 * a2[3];
  result[3] = v22 + v21;
  if ( __CFADD__(v22, v21) )
  {
    ++v18;
  }

  v23 = a3[1] * a2[3];
  v24 = a3[2] * a2[2];
  v11 = __CFADD__(v23, v18);
  v25 = v23 + v18;
  v26 = v11;
  v11 = __CFADD__(v24, v25);
  v27 = v24 + v25;
  if ( v11 )
  {
    ++v26;
  }

  v28 = a3[3] * a2[1];
  result[4] = v28 + v27;
  if ( __CFADD__(v28, v27) )
  {
    ++v26;
  }

  v29 = a3[3] * a2[2];
  v30 = a3[2] * a2[3];
  v11 = __CFADD__(v26, v29);
  v31 = v26 + v29;
  v32 = v11;
  result[5] = v30 + v31;
  if ( __CFADD__(v30, v31) )
  {
    ++v32;
  }

  v33 = a3[3] * a2[3];
  v11 = __CFADD__(v33, v32);
  v34 = v33 + v32;
  v35 = v11;
  result[6] = v34;
  result[7] = v35;
  return result;
}
