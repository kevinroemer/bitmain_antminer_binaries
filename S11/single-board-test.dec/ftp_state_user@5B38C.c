int __fastcall ftp_state_user(int *a1)
{
  int v2; // r3
  _DWORD *v3; // r0
  const char *v4; // r2
  int result; // r0
  int v6; // r3

  v2 = *a1;
  v3 = a1 + 240;
  v4 = *(const char **)(*(_DWORD *)(v2 + 332) + 4);
  if ( !v4 )
  {
    v4 = &ptr;
  }

  result = Curl_pp_sendf(v3, "USER %s", v4);
  if ( !result )
  {
    v6 = *a1;
    a1[266] = 3;
    *(_BYTE *)(v6 + 34420) = 0;
  }

  return result;
}
