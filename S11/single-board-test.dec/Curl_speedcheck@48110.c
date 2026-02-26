int __fastcall Curl_speedcheck(int a1, int a2, int a3)
{
  _QWORD *v3; // r4
  __int64 v5; // r2
  int v6; // r5
  int *v7; // r8
  int result; // r0
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r0
  int v12; // r1
  int v13; // r0
  int v14; // r2
  int v15; // r0
  int v16; // r3

  v3 = (_QWORD *)(a1 + 1176);
  v5 = *(_QWORD *)(a1 + 1176);
  if ( *(int *)(a1 + 1180) < 0 || !*(_DWORD *)(a1 + 548) )
  {
    v6 = *(_DWORD *)(a1 + 544);
    v7 = (int *)(a1 + 1416);

LABEL_x13C:
    *v7 = a2;
    v7[1] = a3;
    result = v6;
    if ( !v6 )
    {
      return result;
    }

    v9 = (_DWORD *)a1;
    v10 = 1000 * *(_DWORD *)(a1 + 548);
    goto LABEL_x15C;
  }

  v7 = (int *)(a1 + 1416);
  v11 = *(_DWORD *)(a1 + 1416);
  v12 = v7[1];
  v13 = Curl_tvlong();
  v6 = *(_DWORD *)(a1 + 544);
  if ( !v13 )
  {
    goto LABEL_x13C;
  }

  v14 = *(_DWORD *)(a1 + 544);
  if ( *v3 >= v6 )
  {
    goto LABEL_x13C;
  }

  v15 = curlx_tvdiff(a2, a3, *v7, v7[1]);
  v16 = *(_DWORD *)(a1 + 548);
  v10 = 1000 * v16 - v15;
  v9 = (_DWORD *)a1;
  if ( v10 > 0 )
  {
LABEL_x15C:
    Curl_expire_latest(v9, v10);
    return 0;
  }

  Curl_failf(
    a1,
    "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds",
    *(_DWORD *)(a1 + 544),
    v16);
  return 28;
}
