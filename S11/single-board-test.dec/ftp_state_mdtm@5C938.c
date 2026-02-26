int __fastcall ftp_state_mdtm(_DWORD *a1)
{
  const char *v2; // r2
  int result; // r0

  if ( !*(_BYTE *)(*a1 + 761) && !*(_DWORD *)(*a1 + 624) )
  {
    return ftp_state_type((int)a1);
  }

  v2 = (const char *)a1[258];
  if ( !v2 )
  {
    return ftp_state_type((int)a1);
  }

  result = Curl_pp_sendf(a1 + 240, "MDTM %s", v2);
  if ( !result )
  {
    a1[266] = 18;
  }

  return result;
}
