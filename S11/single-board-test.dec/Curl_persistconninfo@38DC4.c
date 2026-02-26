_DWORD *__fastcall Curl_persistconninfo(_DWORD *result)
{
  _DWORD *v1; // r3
  _DWORD *v2; // r2
  int v3; // r7
  int v4; // r6
  int v5; // r5
  int v6; // r4
  int v7; // r5
  int v8; // r4
  _DWORD *v9; // r1
  _DWORD *v10; // r3
  int v11; // r6
  int v12; // r5
  int v13; // r4
  int v14; // r2
  int v15; // r5
  int v16; // r4
  int v17; // r2
  int v18; // r3

  v1 = result + 46;
  v2 = (_DWORD *)(*result + 34596);
  do
  {
    v3 = *v1;
    v4 = v1[1];
    v5 = v1[2];
    v6 = v1[3];
    v1 += 4;
    *v2 = v3;
    v2[1] = v4;
    v2[2] = v5;
    v2[3] = v6;
    v2 += 4;
  }
  while ( v1 != result + 54 );

  v7 = v1[1];
  v8 = v1[2];
  *v2 = *v1;
  v2[1] = v7;
  v2[2] = v8;
  *((_WORD *)v2 + 6) = *((_WORD *)v1 + 6);
  v9 = result + 59;
  v10 = (_DWORD *)(*result + 34648);
  do
  {
    v11 = *v9;
    v12 = v9[1];
    v13 = v9[2];
    v14 = v9[3];
    v9 += 4;
    *v10 = v11;
    v10[1] = v12;
    v10[2] = v13;
    v10[3] = v14;
    v10 += 4;
  }
  while ( v9 != result + 67 );

  v15 = *v9;
  v16 = v9[1];
  v10[2] = v9[2];
  *v10 = v15;
  v10[1] = v16;
  *((_WORD *)v10 + 6) = *((_WORD *)v9 + 6);
  v17 = result[71];
  v18 = *result + 34560;
  *(_DWORD *)(v18 + 84) = result[58];
  *(_DWORD *)(v18 + 136) = v17;
  return result;
}
