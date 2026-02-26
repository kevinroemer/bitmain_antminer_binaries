int __fastcall ftp_state_size(_DWORD *a1)
{
  int result; // r0
  const char *v3; // r2

  if ( *(_DWORD *)(*(_DWORD *)(*a1 + 332) + 12) != 1 )
  {
    return ftp_state_rest(a1);
  }

  v3 = (const char *)a1[258];
  if ( !v3 )
  {
    return ftp_state_rest(a1);
  }

  result = Curl_pp_sendf(a1 + 240, "SIZE %s", v3);
  if ( !result )
  {
    a1[266] = 23;
  }

  return result;
}
