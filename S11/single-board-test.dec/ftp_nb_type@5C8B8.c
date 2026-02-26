int __fastcall ftp_nb_type(int a1, int a2, int a3)
{
  int v3; // r5
  int result; // r0

  if ( a2 )
  {
    v3 = 65;
  }
  else
  {
    v3 = 73;
  }

  if ( *(unsigned __int8 *)(a1 + 1048) == v3 )
  {
    *(_DWORD *)(a1 + 1064) = a3;
    return ftp_state_type_resp_part_5();
  }
  else
  {
    result = Curl_pp_sendf((_DWORD *)(a1 + 960), "TYPE %c", v3);
    if ( !result )
    {
      *(_DWORD *)(a1 + 1064) = a3;
      *(_BYTE *)(a1 + 1048) = v3;
    }
  }

  return result;
}
