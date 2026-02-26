_DWORD *__fastcall string_create(_BYTE *a1, size_t a2, int a3)
{
  _BYTE *v4; // r5
  _DWORD *v5; // r4

  if ( !a1 )
  {
    return nullptr;
  }

  if ( a3 )
  {
    v4 = a1;
    v5 = jsonp_malloc((void *)16);
    if ( v5 )
    {
      goto LABEL_x9E;
    }

    return nullptr;
  }

  v4 = jsonp_strndup(a1, a2);
  if ( !v4 )
  {
    return nullptr;
  }

  v5 = jsonp_malloc((void *)16);
  if ( v5 )
  {
LABEL_x9E:
    v5[2] = v4;
    v5[3] = a2;
    *v5 = 2;
    v5[1] = 1;
    return v5;
  }

  jsonp_free(v4);
  return nullptr;
}
