int __fastcall Curl_setup_conn(int a1, _BYTE *a2)
{
  int v3; // r5
  int v5; // r3
  int v6; // r0
  int v7; // r1
  int v8; // r3
  int v9; // r1
  int v10; // r1
  int v11; // r3
  __time_t v13; // [sp+0h] [bp-Ch] BYREF
  int v14; // [sp+4h] [bp-8h]

  v3 = *(_DWORD *)a1;
  Curl_pgrsTime(*(_DWORD *)a1, 3);
  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 536) + 64) & 0x10) != 0 )
  {
    v11 = 0;
    *a2 = 1;
  }
  else
  {
    v5 = *(_DWORD *)(v3 + 936);
    *a2 = 0;
    *(_BYTE *)(a1 + 514) = 0;
    if ( !v5 )
    {
      goto LABEL_x948;
    }

    Curl_cfree(*(void **)(a1 + 560));
    *(_DWORD *)(a1 + 560) = 0;
    v6 = curl_maprintf("User-Agent: %s\r\n", *(const char **)(v3 + 936));
    *(_DWORD *)(a1 + 560) = v6;
    if ( !v6 )
    {
      return 27;
    }
    else
    {
LABEL_x948:
      *(_QWORD *)(v3 + 34432) = 0;
      *(_DWORD *)(v3 + 128) = 0;
      curlx_tvnow(&v13);
      v7 = v14;
      v8 = *(_DWORD *)(a1 + 340) + 1;
      *(_DWORD *)(a1 + 324) = v13;
      *(_DWORD *)(a1 + 328) = v7;
      if ( v8 )
      {
        Curl_pgrsTime(v3, 4);
        Curl_pgrsTime(v3, 5);
        *(_BYTE *)(a1 + 502) = 1;
        v9 = *(_DWORD *)(a1 + 340);
        *a2 = 1;
        Curl_updateconninfo((_DWORD *)a1, v9);
        Curl_verboseconnect(a1);
      }
      else
      {
        *(_BYTE *)(a1 + 502) = 0;
        v11 = Curl_connecthost((_DWORD *)a1, *(_DWORD **)(a1 + 72));
        if ( v11 )
        {
          return v11;
        }
      }

      curlx_tvnow(&v13);
      v10 = v14;
      v11 = 0;
      *(_DWORD *)(a1 + 324) = v13;
      *(_DWORD *)(a1 + 328) = v10;
    }
  }

  return v11;
}
