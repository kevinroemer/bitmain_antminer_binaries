_DWORD *__fastcall bn_mul_comba4(_DWORD *result, unsigned int *a2, unsigned int *a3)
{
  unsigned __int64 v3; // r4
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r6
  unsigned __int64 v6; // r4
  int v7; // r12
  unsigned int v8; // r4
  unsigned __int64 v9; // r6
  bool v10; // cf
  __int64 v11; // r8
  unsigned __int64 v12; // r4
  unsigned __int64 v13; // r6
  int v14; // r8
  unsigned __int64 v15; // r10
  __int64 v16; // r4
  int v17; // r12
  int v18; // r8
  unsigned __int64 v19; // r6
  int v20; // r8
  __int64 v21; // r4
  __int64 v22; // r8
  int v23; // r12
  unsigned __int64 v24; // r6
  int v25; // r10
  int v26; // r12
  unsigned __int64 v27; // r4
  unsigned __int64 v28; // r8
  int v29; // r10
  unsigned __int64 v30; // r6
  int v31; // r3
  unsigned int v32; // r1
  unsigned int v33; // r2
  unsigned __int64 v34; // r4
  int v35; // r8

  v3 = *a3 * (unsigned __int64)*a2;
  *result = v3;
  v4 = *a2 * (unsigned __int64)a3[1] + HIDWORD(v3);
  v5 = a2[1] * (unsigned __int64)*a3 + (unsigned int)v4;
  result[1] = v5;
  v6 = a2[2] * (unsigned __int64)*a3 + (unsigned int)(HIDWORD(v4) + HIDWORD(v5));
  if ( __CFADD__(HIDWORD(v4), HIDWORD(v5)) )
  {
    v35 = HIDWORD(v6) + 1;
    if ( HIDWORD(v6) == -1 )
    {
      v7 = 1;
      goto LABEL_xDAC;
    }
  }
  else
  {
    v35 = (a2[2] * (unsigned __int64)*a3 + (unsigned int)(HIDWORD(v4) + HIDWORD(v5))) >> 32;
  }

  v7 = 0;

LABEL_xDAC:
  v8 = a2[1] * a3[1] + v6;
  HIDWORD(v11) = 0;
  v9 = a2[1] * (unsigned __int64)a3[1] + v8;
  v10 = __CFADD__(v35, HIDWORD(v9));
  LODWORD(v11) = v35 + HIDWORD(v9);
  if ( v10 )
  {
    ++v7;
  }

  v12 = *a2 * (unsigned __int64)a3[2] + v8;
  result[2] = v12;
  if ( __CFADD__((_DWORD)v11, HIDWORD(v12)) )
  {
    ++v7;
  }

  v13 = *a2 * (unsigned __int64)a3[3] + (unsigned int)(v11 + HIDWORD(v12));
  v14 = v7 + HIDWORD(v13);
  v15 = a2[1] * (unsigned __int64)a3[2] + (unsigned int)v13;
  v16 = a3[1];
  v17 = __CFADD__(v7, HIDWORD(v13));
  v10 = __CFADD__(v14, HIDWORD(v15));
  v18 = v14 + HIDWORD(v15);
  v19 = a2[2] * (unsigned __int64)(unsigned int)v16 + (unsigned int)v15;
  if ( v10 )
  {
    ++v17;
  }

  LODWORD(v16) = a2[2] * v16 + v15;
  v10 = __CFADD__(v18, HIDWORD(v19));
  v20 = v18 + HIDWORD(v19);
  if ( v10 )
  {
    ++v17;
  }

  v21 = a2[3] * (unsigned __int64)*a3 + v16;
  result[3] = v21;
  v10 = __CFADD__(v20, HIDWORD(v21));
  LODWORD(v11) = v20 + HIDWORD(v21);
  if ( v10 )
  {
    ++v17;
  }

  v22 = a2[3] * (unsigned __int64)a3[1] + v11;
  v10 = __CFADD__(v17, HIDWORD(v22));
  v23 = v17 + HIDWORD(v22);
  v24 = a2[2] * (unsigned __int64)a3[2] + (unsigned int)v22;
  v25 = v10;
  v10 = __CFADD__(v23, HIDWORD(v24));
  v26 = v23 + HIDWORD(v24);
  if ( v10 )
  {
    ++v25;
  }

  v27 = a2[1] * (unsigned __int64)a3[3] + a2[2] * a3[2] + (unsigned int)v22;
  result[4] = v27;
  if ( __CFADD__(v26, HIDWORD(v27)) )
  {
    ++v25;
  }

  v28 = a2[2] * (unsigned __int64)a3[3] + (unsigned int)(v26 + HIDWORD(v27));
  v10 = __CFADD__(v25, HIDWORD(v28));
  v29 = v25 + HIDWORD(v28);
  v30 = a2[3] * (unsigned __int64)a3[2] + (unsigned int)v28;
  v31 = v10;
  result[5] = v30;
  v32 = a2[3];
  v33 = a3[3];
  if ( __CFADD__(v29, HIDWORD(v30)) )
  {
    ++v31;
  }

  v34 = v32 * (unsigned __int64)v33 + (unsigned int)(v29 + HIDWORD(v30));
  result[6] = v34;
  result[7] = v31 + HIDWORD(v34);
  return result;
}
