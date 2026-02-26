int __fastcall Curl_pp_state_timeout(int *a1)
{
  int *v2; // r8
  int v3; // r7
  int v4; // r5
  int v5; // r0
  int v6; // r4
  int v7; // r5
  int v8; // r0
  __time_t v10[2]; // [sp+0h] [bp-10h] BYREF
  __time_t v11[2]; // [sp+8h] [bp-8h] BYREF

  v2 = (int *)a1[11];
  v3 = *v2;
  v4 = *(_DWORD *)(*v2 + 524);
  if ( !v4 )
  {
    v4 = a1[10];
  }

  curlx_tvnow(v10);
  v5 = curlx_tvdiff(v10[0], v10[1], a1[8], a1[9]);
  v6 = *(_DWORD *)(v3 + 512);
  v7 = v4 - v5;
  if ( v6 )
  {
    curlx_tvnow(v11);
    v8 = v6 - curlx_tvdiff(v11[0], v11[1], v2[81], v2[82]);
    if ( v7 >= v8 )
    {
      return v8;
    }
  }

  return v7;
}
