int __fastcall ftp_state_use_pasv(int a1)
{
  int v2; // r5
  int v3; // r6

  v2 = *(unsigned __int8 *)(a1 + 509);
  if ( *(_BYTE *)(a1 + 509) )
  {
    v2 = 0;
  }

  else if ( *(_BYTE *)(a1 + 500) )
  {
    *(_BYTE *)(a1 + 509) = 1;
  }
  else
  {
    v2 = 1;
  }

  v3 = Curl_pp_sendf((_DWORD *)(a1 + 960), "%s", &mode_23574[5 * v2]);
  if ( !v3 )
  {
    *(_DWORD *)(a1 + 1052) = v2;
    *(_DWORD *)(a1 + 1064) = 30;
    Curl_infof(*(_DWORD *)a1, "Connect data stream passively\n");
  }

  return v3;
}
