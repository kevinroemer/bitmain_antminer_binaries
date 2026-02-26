_DWORD *__fastcall Curl_expire(_DWORD *result, int a2)
{
  _DWORD *v2; // r6
  int v3; // r4
  _DWORD *v5; // r5
  _DWORD *v6; // r1
  int v7; // r0
  int v8; // r2
  int v9; // r4
  int v10; // lr
  int v11; // r5
  int *v12; // r8
  bool v13; // cc
  int *v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r1
  int v18; // r2
  _DWORD v19[2]; // [sp+0h] [bp-10h] BYREF
  int v20; // [sp+8h] [bp-8h] BYREF
  int v21; // [sp+Ch] [bp-4h]

  v2 = result;
  v3 = result[16];
  if ( v3 )
  {
    if ( a2 )
    {
      curlx_tvnow(v19);
      v10 = a2 / 1000;
      v20 = v19[0] + a2 / 1000;
      v11 = v19[1] + 1000 * (a2 % 1000);
      v21 = v11;
      if ( v11 > (int)&loc_F423E )
      {
        v20 = v19[0] + v10 + 1;
        v21 = v11 - 1000000;
      }

      v12 = v2 + 8595;
      if ( v2[8595] || v2[8596] )
      {
        v13 = curlx_tvdiff(v20, v21, *v12, v2[8596]) <= 0;
        v14 = (int *)v2[8603];
        if ( !v13 )
        {
          return (_DWORD *)multi_addtimeout(v14, &v20);
        }

        multi_addtimeout(v14, v2 + 8595);
        v15 = Curl_splayremovebyaddr(*(_DWORD *)(v3 + 68), v2 + 8597, v3 + 68);
        if ( v15 )
        {
          Curl_infof(v2, "Internal error removing splay node = %d\n", v15);
        }
      }

      v16 = v20;
      v17 = v21;
      v18 = *(_DWORD *)(v3 + 68);
      *v12 = v20;
      v2[8596] = v17;
      v2[8602] = v2;
      result = (_DWORD *)Curl_splayinsert(v16, v17, v18, v2 + 8597);
      *(_DWORD *)(v3 + 68) = result;
    }
    else
    {
      v5 = result + 8576;
      if ( result[8595] || result[8596] )
      {
        v6 = result + 8597;
        v8 = v3 + 68;
        v7 = *(_DWORD *)(v3 + 68);
        v9 = v5[27];
        result = (_DWORD *)Curl_splayremovebyaddr(v7, v6, v8);
        if ( result )
        {
          result = (_DWORD *)Curl_infof(v2, "Internal error clearing splay node = %d\n", result);
        }

        while ( *(_DWORD *)(v9 + 12) )
        {
          result = (_DWORD *)Curl_llist_remove(v9, *(_DWORD *)(v9 + 4));
        }

        v5[20] = 0;
        v5[19] = 0;
      }
    }
  }

  return result;
}
