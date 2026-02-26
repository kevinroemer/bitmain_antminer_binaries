int __fastcall Curl_gethostname(char *a1, size_t a2)
{
  int v4; // r0
  char *v5; // r3
  int v6; // r5
  char *v7; // r0

  *a1 = 0;
  v4 = gethostname(a1, a2);
  v5 = &a1[a2];
  v6 = v4;
  *(v5 - 1) = 0;
  if ( !v4 )
  {
    v7 = strchr(a1, 46);
    if ( v7 )
    {
      *v7 = 0;
    }
  }

  return v6;
}
