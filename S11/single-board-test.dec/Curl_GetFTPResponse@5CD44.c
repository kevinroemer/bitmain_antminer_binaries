int __fastcall Curl_GetFTPResponse(_DWORD *a1, int a2, int *a3)
{
  int *v3; // r5
  int v6; // r9
  int *v7; // r6
  int v8; // r7
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int result; // r0
  int *v13; // r10
  int v14; // r11
  int v15; // r3
  int *v16; // r0
  int v17; // [sp+4h] [bp-18h]
  int v18; // [sp+Ch] [bp-10h] BYREF
  int v19; // [sp+10h] [bp-Ch] BYREF
  int v20; // [sp+14h] [bp-8h] BYREF

  v3 = a3;
  v6 = *(_DWORD *)(a2 + 340);
  v7 = (int *)(a2 + 960);
  v17 = *(_DWORD *)a2;
  v19 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  else
  {
    v3 = &v19;
  }

  v8 = 0;
  *a1 = 0;
  while ( 1 )
  {
    if ( *v3 )
    {
      result = 0;
      goto LABEL_xE28;
    }

    v9 = Curl_pp_state_timeout(v7);
    if ( v9 <= 0 )
    {
      break;
    }

    if ( v9 >= 1000 )
    {
      v10 = 1000;
    }
    else
    {
      v10 = v9;
    }

    if ( *(_DWORD *)(a2 + 960) && v8 <= 1 )
    {
      goto LABEL_xDB2;
    }

    v11 = Curl_socket_check(v6, -1, -1, v10);
    if ( v11 == -1 )
    {
      v16 = _errno_location();
      Curl_failf(v17, "FTP response aborted due to select/poll error: %d", *v16);
      return 56;
    }

    if ( v11 )
    {
LABEL_xDB2:
      v13 = (int *)v7[11];
      v14 = *v13;
      result = Curl_pp_readresp(v6, (int)v7, &v20, &v18);
      v15 = v20;
      *(_DWORD *)(v14 + 34548) = v20;
      *v3 = v15;
      if ( v15 == 421 )
      {
        Curl_infof(v14, "We got a 421 - timeout!\n");
        result = 28;
        v13[266] = 0;

LABEL_xE28:
        *(_BYTE *)(a2 + 976) = 0;
        return result;
      }

      if ( result )
      {
        goto LABEL_xE28;
      }

      if ( v18 )
      {
        v8 = 0;
        *a1 += v18;
      }
      else
      {
        ++v8;
        if ( !*(_DWORD *)(a2 + 960) )
        {
          v8 = v18;
        }

        *a1 += v18;
      }
    }

    else if ( Curl_pgrsUpdate((int *)a2) )
    {
      return 42;
    }
  }

  Curl_failf(v17, "FTP response timeout");
  return 28;
}
