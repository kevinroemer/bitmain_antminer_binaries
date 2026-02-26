_DWORD *__fastcall bn_sqr_comba4(_DWORD *result, unsigned int *a2)
{
  unsigned __int64 v2; // r2
  unsigned int v3; // r6
  unsigned __int64 v4; // r4
  unsigned __int64 v5; // r2
  bool v6; // cf
  unsigned __int64 v7; // r2
  int v8; // r6
  unsigned __int64 v9; // r4
  int v10; // r7
  __int64 v11; // r4
  unsigned int v12; // r12
  unsigned int v13; // r7
  unsigned int v14; // r8
  __int64 v15; // r4
  unsigned __int64 v16; // r2
  unsigned int v17; // r12
  int v18; // r7
  int v19; // r6
  int v20; // r7
  unsigned __int64 v21; // r4
  int v22; // r7
  unsigned __int64 v23; // r2
  unsigned int v24; // r7
  unsigned int v25; // r12
  unsigned int v26; // r8
  unsigned __int64 v27; // r2
  int v28; // r6
  unsigned __int64 v29; // r4
  int v30; // r7
  int v31; // r6
  unsigned __int64 v32; // r2
  __int64 v33; // r4
  unsigned int v34; // r12
  unsigned int v35; // r6
  __int64 v36; // r4
  int v37; // r7
  unsigned __int64 v38; // r2
  int v39; // r4
  int v40; // r7
  unsigned int v41; // r1
  unsigned __int64 v42; // r2
  int v43; // r7

  v2 = *a2 * (unsigned __int64)*a2;
  *result = v2;
  v3 = a2[1];
  v4 = v3 * (unsigned __int64)*a2 + HIDWORD(v2);
  v5 = v3 * (unsigned __int64)*a2 + (unsigned int)v4;
  v6 = __CFADD__(HIDWORD(v4), HIDWORD(v5));
  result[1] = v5;
  v7 = a2[1] * (unsigned __int64)a2[1] + (unsigned int)(HIDWORD(v4) + HIDWORD(v5));
  if ( v6 )
  {
    v43 = HIDWORD(v7) + 1;
    if ( HIDWORD(v7) == -1 )
    {
      v8 = 1;
      goto LABEL_x8CE;
    }
  }
  else
  {
    v43 = HIDWORD(v7);
  }

  v8 = 0;

LABEL_x8CE:
  v9 = a2[2] * (unsigned __int64)*a2 + a2[2] * *a2 + (unsigned int)v7;
  v6 = __CFADD__(v43, HIDWORD(v9));
  v10 = v43 + HIDWORD(v9);
  if ( v6 )
  {
    ++v8;
  }

  v6 = __CFADD__(v10, HIDWORD(v9));
  result[2] = v9;
  v11 = (unsigned int)(v10 + HIDWORD(v9));
  v12 = *a2;
  v13 = a2[3];
  v14 = a2[1];
  if ( v6 )
  {
    ++v8;
  }

  v15 = v13 * (unsigned __int64)v12 + v11;
  v16 = v13 * (unsigned __int64)v12 + (unsigned int)v15;
  v17 = a2[2];
  v18 = v8 + HIDWORD(v15);
  v19 = __CFADD__(v8, HIDWORD(v15));
  v6 = __CFADD__(v18, HIDWORD(v16));
  v20 = v18 + HIDWORD(v16);
  v21 = v17 * (unsigned __int64)v14 + (unsigned int)v16;
  if ( v6 )
  {
    ++v19;
  }

  v6 = __CFADD__(v20, HIDWORD(v21));
  v22 = v20 + HIDWORD(v21);
  v23 = v17 * (unsigned __int64)v14 + (unsigned int)v21;
  if ( v6 )
  {
    ++v19;
  }

  result[3] = v23;
  v6 = __CFADD__(v22, HIDWORD(v23));
  v24 = v22 + HIDWORD(v23);
  v25 = a2[3];
  v26 = a2[1];
  if ( v6 )
  {
    ++v19;
  }

  v27 = a2[2] * (unsigned __int64)a2[2] + v24;
  v6 = __CFADD__(v19, HIDWORD(v27));
  v28 = v19 + HIDWORD(v27);
  v29 = v25 * (unsigned __int64)v26 + a2[2] * a2[2] + v24;
  v30 = v6;
  v6 = __CFADD__(v28, HIDWORD(v29));
  v31 = v28 + HIDWORD(v29);
  v32 = v25 * (unsigned __int64)v26 + (unsigned int)v29;
  if ( v6 )
  {
    ++v30;
  }

  v6 = __CFADD__(v31, HIDWORD(v32));
  result[4] = v32;
  v33 = (unsigned int)(v31 + HIDWORD(v32));
  v34 = a2[2];
  v35 = a2[3];
  if ( v6 )
  {
    ++v30;
  }

  v36 = v35 * (unsigned __int64)v34 + v33;
  v6 = __CFADD__(v30, HIDWORD(v36));
  v37 = v30 + HIDWORD(v36);
  v38 = v35 * (unsigned __int64)v34 + (unsigned int)v36;
  v39 = v6;
  result[5] = v38;
  v6 = __CFADD__(v37, HIDWORD(v38));
  v40 = v37 + HIDWORD(v38);
  v41 = a2[3];
  if ( v6 )
  {
    ++v39;
  }

  v42 = v41 * (unsigned __int64)v41 + (unsigned int)v40;
  result[6] = v42;
  result[7] = v39 + HIDWORD(v42);
  return result;
}
