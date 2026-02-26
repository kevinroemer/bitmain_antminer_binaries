int __fastcall tftp_setup_connection(int *a1)
{
  int v1; // r5
  char *v3; // r3
  int v4; // r0
  int v5; // r0

  v1 = *a1;
  a1[35] = 2;
  v3 = strstr(*(const char **)(v1 + 34444), ";mode=");
  if ( !v3 )
  {
    v3 = strstr((const char *)a1[36], ";mode=");
    if ( !v3 )
    {
      return 0;
    }
  }

  v4 = (unsigned __int8)v3[6];
  *v3 = 0;
  v5 = Curl_raw_toupper(v4);
  if ( v5 == 65 || v5 == 78 )
  {
    *(_BYTE *)(v1 + 763) = 1;
    return 0;
  }
  else
  {
    *(_BYTE *)(v1 + 763) = 0;
    return 0;
  }
}
