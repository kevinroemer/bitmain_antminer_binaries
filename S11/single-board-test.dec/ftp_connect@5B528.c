int __fastcall ftp_connect(int a1, bool *a2)
{
  int v4; // r1
  int v5; // r6
  int result; // r0

  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 536) + 64);
  v5 = a1 + 960;
  *a2 = 0;
  *(_DWORD *)(a1 + 1000) = &unk_1B7740;
  *(_BYTE *)(a1 + 493) = 0;
  *(_DWORD *)(a1 + 1008) = ftp_statemach_act;
  *(_DWORD *)(a1 + 1004) = a1;
  *(_DWORD *)(a1 + 1012) = ftp_endofresp;
  if ( (v4 & 1) == 0 || (result = Curl_ssl_connect((_DWORD *)a1, 0)) == 0 )
  {
    Curl_pp_init(v5);
    *(_DWORD *)(a1 + 1064) = 1;
    return ftp_multi_statemach(a1, a2);
  }

  return result;
}
