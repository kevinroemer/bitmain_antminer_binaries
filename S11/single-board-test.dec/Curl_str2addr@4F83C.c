int __fastcall Curl_str2addr(char *cp, unsigned __int16 a2)
{
  char *buf; // [sp+4h] [bp-18h] BYREF
  char *v6[5]; // [sp+8h] [bp-14h] BYREF

  if ( inet_pton(2, cp, &buf) > 0 )
  {
    return Curl_ip2addr(2, &buf, cp, a2);
  }

  if ( inet_pton(10, cp, v6) <= 0 )
  {
    return 0;
  }

  return Curl_ip2addr(10, v6, cp, a2);
}
