int __fastcall Curl_init_do(int a1, int a2)
{
  int v3; // r9
  int v4; // r1
  __time_t v5; // r1
  int v6; // r0
  int v7; // r1
  int v8; // r3
  __time_t v10[3]; // [sp+0h] [bp-Ch] BYREF

  v3 = a1 + 80;
  if ( a2 )
  {
    *(_BYTE *)(a2 + 501) = 0;
  }

  v4 = *(unsigned __int8 *)(a1 + 775);
  *(_BYTE *)(a1 + 34492) = 0;
  *(_BYTE *)(a1 + 34428) = 0;
  if ( v4 )
  {
    *(_DWORD *)(a1 + 632) = 5;
  }

  else if ( *(_DWORD *)(a1 + 632) == 5 )
  {
    *(_DWORD *)(a1 + 632) = 1;
  }

  curlx_tvnow(v10);
  v5 = v10[1];
  *(_DWORD *)(v3 + 56) = v10[0];
  *(_DWORD *)(v3 + 60) = v5;
  v6 = *(_DWORD *)(a1 + 136);
  v7 = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a1 + 296) = a1 + 17821;
  v8 = *(_DWORD *)(a1 + 1428);
  *(_DWORD *)(a1 + 144) = v6;
  *(_DWORD *)(a1 + 148) = v7;
  *(_BYTE *)(a1 + 152) = 1;
  *(_DWORD *)(a1 + 164) = v8;
  *(_DWORD *)(a1 + 292) = a1 + 1436;
  *(_QWORD *)(a1 + 112) = 0;
  *(_BYTE *)(a1 + 309) = 0;
  Curl_speedinit(a1);
  Curl_pgrsSetUploadCounter(a1, 0);
  Curl_pgrsSetDownloadCounter(a1, 0);
  return 0;
}
