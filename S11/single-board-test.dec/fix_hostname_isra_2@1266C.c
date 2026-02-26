size_t __fastcall fix_hostname_isra_2(int a1, int a2)
{
  const char *v3; // r5
  size_t result; // r0
  int v6; // r2
  char v7; // r3
  int v8; // t1

  v3 = *(const char **)(a2 + 8);
  *(_DWORD *)(a2 + 12) = v3;
  result = strlen(v3);
  if ( result )
  {
    if ( v3[result - 1] == 46 )
    {
      v3[result - 1] = 0;
    }
  }

  v6 = *(_DWORD *)(a2 + 8) - 1;
  while ( 1 )
  {
    v8 = *(unsigned __int8 *)++v6;
    v7 = v8;
    if ( !v8 )
    {
      break;
    }

    if ( v7 < 0 )
    {
      return Curl_infof(a1, "IDN support not present, can't parse Unicode domains\n", v6);
    }
  }

  return result;
}
