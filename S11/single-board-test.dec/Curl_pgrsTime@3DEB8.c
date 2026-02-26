__time_t *__fastcall Curl_pgrsTime(int a1, int a2)
{
  __int64 v2; // d0
  __time_t *result; // r0
  int v6; // r2
  int v7; // r3
  _DWORD *v8; // r5
  __time_t v9; // r1
  int v10; // r1
  __time_t **v11; // r5
  int v12; // r1
  __time_t **v13; // r5
  int v14; // r2
  int v15; // r3
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int v19; // r3
  int v20; // r2
  int v21; // r3
  int v22; // r2
  int v23; // r3
  __time_t v24[2]; // [sp+0h] [bp-10h] BYREF
  __time_t *v25; // [sp+8h] [bp-8h] BYREF
  int v26; // [sp+Ch] [bp-4h]

  result = curlx_tvnow((__time_t *)&v25);
  switch ( a2 )
  {
    case 1:
      result = v25;
      v10 = v26;
      v11 = (__time_t **)(a1 + 1288);
      *v11 = v25;
      v11[1] = (__time_t *)v10;
      break;

    case 2:
      result = v25;
      v12 = v26;
      v13 = (__time_t **)(a1 + 1280);
      *v13 = v25;
      v13[1] = (__time_t *)v12;
      break;

    case 3:
      v14 = *(_DWORD *)(a1 + 1280);
      v15 = *(_DWORD *)(a1 + 1284);
      result = (__time_t *)curlx_tvdiff_secs((int)v25, v26);
      *(_QWORD *)(a1 + 1224) = v2;
      break;

    case 4:
      v16 = *(_DWORD *)(a1 + 1280);
      v17 = *(_DWORD *)(a1 + 1284);
      result = (__time_t *)curlx_tvdiff_secs((int)v25, v26);
      *(_QWORD *)(a1 + 1232) = v2;
      break;

    case 5:
      v18 = *(_DWORD *)(a1 + 1280);
      v19 = *(_DWORD *)(a1 + 1284);
      result = (__time_t *)curlx_tvdiff_secs((int)v25, v26);
      *(_QWORD *)(a1 + 1240) = v2;
      break;

    case 6:
      v20 = *(_DWORD *)(a1 + 1280);
      v21 = *(_DWORD *)(a1 + 1284);
      result = (__time_t *)curlx_tvdiff_secs((int)v25, v26);
      *(_QWORD *)(a1 + 1248) = v2;
      break;

    case 7:
      v22 = *(_DWORD *)(a1 + 1280);
      v23 = *(_DWORD *)(a1 + 1284);
      result = (__time_t *)curlx_tvdiff_secs((int)v25, v26);
      *(_QWORD *)(a1 + 1256) = v2;
      break;

    case 9:
      v8 = (_DWORD *)(a1 + 1296);
      curlx_tvnow(v24);
      result = (__time_t *)v24[0];
      v9 = v24[1];
      *v8 = v24[0];
      v8[1] = v9;
      break;

    case 10:
      v6 = *(_DWORD *)(a1 + 1272);
      v7 = *(_DWORD *)(a1 + 1276);
      result = (__time_t *)curlx_tvdiff_secs((int)v25, v26);
      *(_QWORD *)(a1 + 1264) = v2;
      break;

    default:
      return result;
  }

  return result;
}
