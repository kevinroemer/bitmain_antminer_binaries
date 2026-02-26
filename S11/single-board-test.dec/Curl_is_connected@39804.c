int __fastcall Curl_is_connected(int a1, int a2, _BYTE *a3)
{
  int v3; // r7
  int v4; // r10
  _DWORD *v5; // r9
  int v8; // r5
  int v11; // r10
  int v12; // r2
  int v13; // r11
  int v14; // r0
  int v15; // r6
  int v16; // r0
  int v17; // r6
  const char *v18; // r0
  int v19; // r6
  int v20; // r0
  const char *v21; // r5
  int v22; // r6
  const char *v23; // r0
  int v24; // r0
  int v25; // r2
  int v26; // r2
  int v27; // r7
  int v28; // r5
  int v29; // r3
  int v30; // r1
  int v31; // [sp+Ch] [bp-60h]
  _BYTE *v32; // [sp+18h] [bp-54h]
  int v33; // [sp+1Ch] [bp-50h]
  _DWORD v34[3]; // [sp+20h] [bp-4Ch] BYREF
  int v35; // [sp+2Ch] [bp-40h] BYREF
  int v36; // [sp+30h] [bp-3Ch] BYREF
  int v37; // [sp+34h] [bp-38h]
  char buf[52]; // [sp+38h] [bp-34h] BYREF

  v3 = 0;
  v4 = a1 + a2;
  v5 = *(_DWORD **)a1;
  *a3 = 0;
  v8 = *(unsigned __int8 *)(a1 + a2 + 502);
  v35 = 0;
  if ( v8 )
  {
    *a3 = 1;
    return v3;
  }

  curlx_tvnow(v34);
  v36 = v34[0];
  v37 = v34[1];
  v31 = Curl_timeleft(v5, &v36, 1);
  if ( v31 < 0 )
  {
    Curl_failf(v5, "Connection time-out");
    return 28;
  }

  v3 = 0;
  v33 = v4;
  v11 = a1;
  v32 = a3;
  while ( 1 )
  {
    v12 = *(_DWORD *)(v11 + 348);
    if ( v12 != -1 )
    {
      break;
    }

LABEL_x8F6:
    ++v8;
    v11 += 4;
    if ( v8 == 2 )
    {
      if ( !v3 )
      {
        return 0;
      }

      if ( !*(_DWORD *)(a1 + 84) )
      {
        v3 = trynextip(a1, a2, 1);
        if ( !v3 )
        {
          return 0;
        }
      }

      if ( *(_BYTE *)(a1 + 495) )
      {
        v21 = *(const char **)(a1 + 168);
      }
      else
      {
        v21 = *(const char **)(a1 + 152);
      }

      v22 = *(_DWORD *)(a1 + 176);
      v23 = (const char *)Curl_strerror(a1, v35);
      Curl_failf(v5, "Failed to connect to %s port %ld: %s", v21, v22, v23);
      return v3;
    }
  }

  v13 = v8 ^ 1;
  v14 = Curl_socket_check(-1, -1, v12, 0);
  if ( !v14 )
  {
    v24 = curlx_tvdiff(v36, v37, *(_DWORD *)(a1 + 520), *(_DWORD *)(a1 + 524));
    v25 = *(_DWORD *)(a1 + 532);
    if ( v24 >= v25 )
    {
      Curl_infof(v5, "After %ldms connect time, move on!\n", v25);
      v35 = 110;
      if ( v8 )
      {
LABEL_x896:
        v15 = v35;
        if ( v35 )
        {
          v5[8563] = v35;
          *_errno_location() = v15;
          v16 = *(_DWORD *)(v11 + 80);
          if ( v16 )
          {
            Curl_printable_address(v16, buf, 46u);
            v17 = *(_DWORD *)(a1 + 176);
            v18 = (const char *)Curl_strerror(a1, v35);
            Curl_infof(v5, "connect to %s port %ld failed: %s\n", buf, v17, v18);
            v19 = v31 >> 1;
            if ( !*(_DWORD *)(*(_DWORD *)(v11 + 80) + 28) )
            {
              v19 = v31;
            }

            *(_DWORD *)(a1 + 532) = v19;
            v20 = trynextip(a1, a2, v8);
            if ( v20 == 7 )
            {
              if ( *(_DWORD *)(a1 + 4 * v13 + 348) == -1 )
              {
                v3 = 7;
              }
            }
            else
            {
              v3 = v20;
            }
          }
        }

        goto LABEL_x8F6;
      }
    }

    else if ( v8 )
    {
      goto LABEL_x896;
    }

    if ( !*(_DWORD *)(a1 + 84) && curlx_tvdiff(v36, v37, *(_DWORD *)(a1 + 520), *(_DWORD *)(a1 + 524)) > 199 )
    {
      trynextip(a1, a2, 1);
    }

    goto LABEL_x896;
  }

  if ( v14 != 2 )
  {
    if ( (v14 & 4) != 0 )
    {
      verifyconnect(*(_DWORD *)(v11 + 348), &v35);
    }

    goto LABEL_x896;
  }

  if ( !verifyconnect(*(_DWORD *)(v11 + 348), &v35) )
  {
    Curl_infof(v5, "Connection failed\n");
    goto LABEL_x896;
  }

  v26 = a1 + 4 * (v8 + 86);
  v27 = a1 + 4 * (v13 + 86);
  v28 = *(_DWORD *)(a1 + 4 * (v8 + 20));
  v29 = *(_DWORD *)(v26 + 4);
  *(_DWORD *)(v26 + 4) = -1;
  v30 = *(_DWORD *)(v27 + 4);
  *(_DWORD *)(a1 + 76) = v28;
  *(_DWORD *)(a1 + 4 * (a2 + 84) + 4) = v29;
  if ( v30 != -1 )
  {
    Curl_closesocket(a1, v30);
    *(_DWORD *)(v27 + 4) = -1;
  }

  v3 = Curl_connected_proxy(a1, a2);
  if ( !v3 )
  {
    *(_BYTE *)(v33 + 502) = 1;
    *v32 = 1;
    if ( !a2 )
    {
      Curl_pgrsTime(v5, 4);
    }

    Curl_updateconninfo((_DWORD *)a1, *(_DWORD *)(a1 + 4 * (a2 + 84) + 4));
    Curl_verboseconnect(a1);
  }

  return v3;
}
