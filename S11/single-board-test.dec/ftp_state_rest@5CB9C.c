int __fastcall ftp_state_rest(_DWORD *a1)
{
  int result; // r0

  if ( !*(_DWORD *)(*(_DWORD *)(*a1 + 332) + 12) || !a1[258] )
  {
    return ftp_state_prepare_transfer(a1);
  }

  result = Curl_pp_sendf(a1 + 240, "REST %d", 0);
  if ( !result )
  {
    a1[266] = 26;
  }

  return result;
}
