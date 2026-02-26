int __fastcall smtp_parse_url_path(int *a1)
{
  int v2; // r0
  char *v3; // r1
  _BYTE v5[1032]; // [sp+Ch] [bp-408h] BYREF

  v2 = *a1;
  v3 = *(char **)(v2 + 34444);
  if ( !*v3 )
  {
    if ( Curl_gethostname(v5, 1025) )
    {
      v2 = *a1;
      v3 = "localhost";
    }
    else
    {
      v3 = v5;
      v2 = *a1;
    }
  }

  return Curl_urldecode(v2, v3, 0, a1 + 256, nullptr, 1);
}
