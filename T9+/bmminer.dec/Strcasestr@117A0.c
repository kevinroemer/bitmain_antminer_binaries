char *__fastcall Strcasestr(char *haystack, const char *needle)
{
  bool v2; // zf
  signed int v5; // r10
  size_t v6; // r0
  bool v7; // zf
  int v8; // r4
  const __int32_t *v9; // r1
  int i; // r3
  const __int32_t *v11; // r1
  int j; // r3
  char *result; // r0
  char v14[4]; // [sp+0h] [bp+0h] BYREF

  v2 = haystack == nullptr;
  if ( haystack )
  {
    v2 = needle == nullptr;
  }

  if ( v2 )
  {
    return nullptr;
  }

  v5 = strlen(haystack);
  v6 = strlen(needle);
  v7 = v5 == 0;
  if ( v5 )
  {
    v7 = v6 == 0;
  }

  v8 = v6;
  if ( v7 )
  {
    return nullptr;
  }

  if ( v5 > 0 )
  {
    v9 = *_ctype_tolower_loc();
    for ( i = 0; i != v5; ++i )
    {
      v14[i] = v9[(unsigned __int8)haystack[i]];
    }
  }

  if ( v8 > 0 )
  {
    v11 = *_ctype_tolower_loc();
    for ( j = 0; j != v8; ++j )
    {
      v14[j] = v11[(unsigned __int8)needle[j]];
    }
  }

  result = strstr(v14, v14);
  if ( result )
  {
    return &haystack[result - v14];
  }

  return result;
}
