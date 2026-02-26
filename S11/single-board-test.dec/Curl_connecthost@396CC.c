int __fastcall Curl_connecthost(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // r7
  int v5; // r6
  int v6; // r0
  int v7; // r2
  _DWORD *v8; // r1
  int result; // r0
  _DWORD v10[3]; // [sp+0h] [bp-Ch] BYREF

  v2 = (_DWORD *)*a1;
  curlx_tvnow(v10);
  v5 = Curl_timeleft(v2, v10, 1);
  if ( v5 < 0 )
  {
    Curl_failf(v2, "Connection time-out");
    return 28;
  }

  v6 = Curl_num_addresses(*a2);
  v7 = *a2;
  a1[132] = v6;
  a1[21] = 0;
  a1[87] = -1;
  a1[88] = -1;
  a1[20] = v7;
  Curl_expire(*a1, 200, v7);
  v8 = (_DWORD *)a1[20];
  if ( v8[7] )
  {
    v5 >>= 1;
  }

  a1[133] = v5;
  do
  {
    result = singleipconnect((int)a1, v8, a1 + 87);
    if ( !result )
    {
      if ( a1[87] == -1 )
      {
        return 7;
      }

LABEL_x73E:
      ++v2[8646];
      return 0;
    }

    v8 = *(_DWORD **)(a1[20] + 28);
    a1[20] = v8;
  }
  while ( v8 );

  if ( a1[87] != -1 )
  {
    goto LABEL_x73E;
  }

  return result;
}
