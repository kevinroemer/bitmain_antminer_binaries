int __fastcall ftp_epsv_disable(int a1)
{
  int v2; // r5
  int v3; // r0
  int result; // r0
  int v5; // r3
  int v6; // r3

  v2 = *(unsigned __int8 *)(a1 + 500);
  v3 = *(_DWORD *)a1;
  if ( v2 )
  {
    Curl_failf(v3, "Failed EPSV attempt, exiting\n");
    return 8;
  }
  else
  {
    Curl_infof(v3, "Failed EPSV attempt. Disabling EPSV\n");
    v5 = *(_DWORD *)a1;
    *(_BYTE *)(a1 + 509) = 0;
    *(_BYTE *)(v5 + 34248) = 0;
    result = Curl_pp_sendf((_DWORD *)(a1 + 960), "%s", "PASV");
    if ( !result )
    {
      v6 = *(_DWORD *)(a1 + 1052);
      *(_DWORD *)(a1 + 1064) = 30;
      *(_DWORD *)(a1 + 1052) = v6 + 1;
    }
  }

  return result;
}
