int __fastcall smtp_done(int a1, int a2)
{
  int v2; // r3
  int v4; // r4
  int v5; // r6
  int v7; // r7
  char *v8; // r8
  int v9; // r3
  __time_t v10; // r1
  void (*v11)(void *); // r2
  __time_t v12[3]; // [sp+8h] [bp-10h] BYREF
  int v13; // [sp+14h] [bp-4h] BYREF

  v2 = *(_DWORD *)a1;
  v4 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  if ( !v4 )
  {
    return 0;
  }

  v5 = *(_DWORD *)(a1 + 1004);
  if ( v5 )
  {
    if ( a2 )
    {
      v5 = a2;
      *(_BYTE *)(a1 + 493) = 1;

LABEL_xDCC:
      Curl_cfree(*(void **)(v4 + 4));
      *(_DWORD *)(v4 + 4) = 0;
      *(_DWORD *)v4 = 0;
      return v5;
    }

    if ( *(_BYTE *)(v2 + 809) )
    {
      v5 = 0;
      goto LABEL_xDCC;
    }

    v5 = *(unsigned __int8 *)(v2 + 777);
    if ( !*(_BYTE *)(v2 + 777) )
    {
      goto LABEL_xDCC;
    }

    v5 = *(_DWORD *)(v2 + 1028);
    if ( !v5 )
    {
      goto LABEL_xDCC;
    }

    if ( !*(_BYTE *)(v4 + 16) && *(_QWORD *)(v2 + 34480) )
    {
      v7 = 5;
      v8 = Curl_cstrdup("\r\n.\r\n");
    }
    else
    {
      v7 = 3;
      v8 = Curl_cstrdup(".\r\n");
    }

    v5 = 27;
    if ( v8 )
    {
      v5 = Curl_write(a1, *(_DWORD *)(a1 + 552), (int)v8, v7, &v13);
      if ( v5 )
      {
        Curl_cfree(v8);
        return v5;
      }

      if ( v13 == v7 )
      {
        curlx_tvnow(v12);
        v10 = v12[1];
        v11 = Curl_cfree;
        *(_DWORD *)(a1 + 992) = v12[0];
        *(_DWORD *)(a1 + 996) = v10;
        v11(v8);
      }
      else
      {
        v9 = v7 - v13;
        *(_DWORD *)(a1 + 988) = v7;
        *(_DWORD *)(a1 + 980) = v8;
        *(_DWORD *)(a1 + 984) = v9;
      }

      *(_DWORD *)(a1 + 1016) = 11;
      v5 = smtp_block_statemach(a1);
      goto LABEL_xDCC;
    }
  }

  return v5;
}
