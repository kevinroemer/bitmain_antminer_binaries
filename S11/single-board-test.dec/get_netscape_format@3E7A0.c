int __fastcall get_netscape_format(int a1)
{
  const char *v1; // r2
  const char *v2; // r1
  int v3; // r3
  char *v4; // r3
  const char *v5; // r12
  const char *v6; // r7
  int v7; // r10
  const char *v8; // r6
  const char *v9; // lr
  __int64 v10; // r4
  const char *v11; // r0

  v1 = &ptr;
  v2 = "#HttpOnly_";
  v3 = *(unsigned __int8 *)(a1 + 36);
  if ( !*(_BYTE *)(a1 + 50) )
  {
    v2 = &ptr;
  }

  *(_BYTE *)(a1 + 36);
  if ( *(_BYTE *)(a1 + 36) )
  {
    v4 = *(char **)(a1 + 20);
    if ( v4 )
    {
      if ( *v4 != 46 )
      {
        v1 = ".";
      }
    }
    else
    {
      v4 = "unknown";
    }

    v5 = "TRUE";
  }
  else
  {
    v4 = *(char **)(a1 + 20);
    if ( !v4 )
    {
      v4 = "unknown";
    }

    v5 = "FALSE";
  }

  v6 = *(const char **)(a1 + 12);
  v7 = *(unsigned __int8 *)(a1 + 48);
  v8 = *(const char **)(a1 + 8);
  if ( !v6 )
  {
    v6 = s;
  }

  v9 = "FALSE";
  v10 = *(_QWORD *)(a1 + 24);
  v11 = *(const char **)(a1 + 4);
  if ( !v8 )
  {
    v8 = &ptr;
  }

  if ( v7 )
  {
    v9 = "TRUE";
  }

  return curl_maprintf("%s%s%s\t%s\t%s\t%s\t%lld\t%s\t%s", v2, v1, v4, v5, v6, v9, v10, v11, v8);
}
