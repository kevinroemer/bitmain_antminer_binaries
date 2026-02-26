char *__fastcall sanitize_cookie_path(const char *a1)
{
  const char *v1; // r0
  char *v2; // r4
  size_t v3; // r0
  size_t v4; // r5
  size_t v5; // r5
  size_t v7; // r5

  v1 = Curl_cstrdup(a1);
  v2 = (char *)v1;
  if ( !v1 )
  {
    return v2;
  }

  v3 = strlen(v1);
  v4 = v3;
  if ( *v2 == 34 )
  {
    v4 = v3 - 1;
    memmove(v2, v2 + 1, v3);
    if ( v4 )
    {
      goto LABEL_x92A;
    }

LABEL_x972:
    if ( *v2 == 47 )
    {
      return v2;
    }

    goto LABEL_x978;
  }

  if ( !v3 )
  {
    goto LABEL_x972;
  }

LABEL_x92A:
  v5 = v4 - 1;
  if ( v2[v5] != 34 )
  {
    if ( *v2 == 47 )
    {
      if ( v2[v5] == 47 )
      {
        v2[v5] = 0;
      }

      return v2;
    }

LABEL_x978:
    Curl_cfree(v2);
    return Curl_cstrdup(s);
  }

  v2[v5] = 0;
  if ( *v2 != 47 )
  {
    goto LABEL_x978;
  }

  if ( v5 )
  {
    v7 = v5 - 1;
    if ( v2[v7] == 47 )
    {
      v2[v7] = 0;
    }
  }

  return v2;
}
