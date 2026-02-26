int __fastcall Curl_pretransfer(int a1)
{
  int v2; // r5
  int result; // r0
  int v4; // r2
  int v5; // r3
  void (*v6)(void *); // r3
  int v7; // r3
  _QWORD *v8; // r3
  int v9; // r1
  int v10; // r1
  int v11; // r3

  if ( *(_DWORD *)(a1 + 1104) )
  {
    v2 = Curl_ssl_initsessions(a1, *(_DWORD *)(a1 + 680));
    if ( v2 )
    {
      return v2;
    }

    v4 = *(_DWORD *)(a1 + 372);
    v5 = *(_DWORD *)(a1 + 376);
    *(_DWORD *)(a1 + 380) = 0;
    *(_DWORD *)(a1 + 34336) = v4;
    *(_DWORD *)(a1 + 34424) = 0;
    *(_BYTE *)(a1 + 34368) = 0;
    *(_DWORD *)(a1 + 34352) = v5;
    *(_BYTE *)(a1 + 34216) = 0;
    v6 = Curl_cfree;
    *(_BYTE *)(a1 + 34248) = 0;
    v6(*(void **)(a1 + 34592));
    v7 = *(_DWORD *)(a1 + 632);
    *(_DWORD *)(a1 + 34592) = 0;
    if ( v7 == 4 )
    {
      v8 = (_QWORD *)(a1 + 536);
    }
    else
    {
      v8 = (_QWORD *)(a1 + 408);
    }

    *(_QWORD *)(a1 + 34480) = *v8;
    if ( *(_DWORD *)(a1 + 1120) )
    {
      Curl_cookie_loadfiles(a1);
    }

    if ( !*(_DWORD *)(a1 + 1124) || (result = Curl_loadhostpairs((_DWORD *)a1)) == 0 )
    {
      *(_BYTE *)(a1 + 34260) = 1;
      Curl_initinfo(a1);
      Curl_pgrsResetTimesSizes(a1);
      Curl_pgrsStartNow((_DWORD *)a1);
      v9 = *(_DWORD *)(a1 + 512);
      if ( v9 )
      {
        Curl_expire((_DWORD *)a1, v9);
      }

      v10 = *(_DWORD *)(a1 + 516);
      if ( v10 )
      {
        Curl_expire((_DWORD *)a1, v10);
      }

      v11 = *(_DWORD *)(a1 + 34356) & *(_DWORD *)(a1 + 34352);
      *(_DWORD *)(a1 + 34340) &= *(_DWORD *)(a1 + 34336);
      *(_DWORD *)(a1 + 34356) = v11;
      return v2;
    }
  }
  else
  {
    Curl_failf(a1, "No URL set!");
    return 3;
  }

  return result;
}
