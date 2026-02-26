int __fastcall formdata_add_filename(int a1, _DWORD **a2, int *a3)
{
  const char *v4; // r11
  char *v6; // r7
  size_t v7; // r0
  void *v8; // r0
  void *v9; // r10
  int v10; // r4
  _BYTE *v11; // r5
  const char *v12; // r3
  bool v13; // zf
  char v14; // t1
  int v15; // r4
  char *v17; // r0
  char *v18; // r5
  char *(*v19)(const char *); // r4
  char *v20; // r0

  v4 = *(const char **)(a1 + 44);
  if ( v4 )
  {
    v6 = nullptr;
  }
  else
  {
    v17 = Curl_cstrdup(*(const char **)(a1 + 12));
    v18 = v17;
    if ( !v17 )
    {
      return 27;
    }

    v19 = Curl_cstrdup;
    v20 = _xpg_basename(v17);
    v6 = v19(v20);
    Curl_cfree(v18);
    if ( !v6 )
    {
      return 27;
    }

    v4 = v6;
  }

  if ( !strchr(v4, 92) && !strchr(v4, 34) )
  {
    v9 = nullptr;

LABEL_x654:
    v15 = AddFormDataf(a2, a3, "; filename=\"%s\"", v4);
    Curl_cfree(v9);
    Curl_cfree(v6);
    return v15;
  }

  v7 = strlen(v4);
  v8 = Curl_cmalloc(2 * v7 + 1);
  v9 = v8;
  if ( v8 )
  {
    v10 = *(unsigned __int8 *)v4;
    v11 = v8;
    if ( *v4 )
    {
      v12 = v4 - 1;
      v11 = v8;
      do
      {
        v13 = v10 == 92;
        if ( v10 != 92 )
        {
          v13 = v10 == 34;
        }

        if ( v13 )
        {
          *v11++ = 92;
        }

        v14 = *++v12;
        *v11++ = v14;
        v10 = *((unsigned __int8 *)v12 + 1);
      }
      while ( v12[1] );
    }

    v4 = (const char *)v8;
    *v11 = 0;
    goto LABEL_x654;
  }

  Curl_cfree(v6);
  return 27;
}
