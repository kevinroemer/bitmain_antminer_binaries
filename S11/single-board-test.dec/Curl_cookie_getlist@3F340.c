_DWORD *__fastcall Curl_cookie_getlist(void **a1, char *a2, const char *a3, int a4)
{
  time_t v7; // r6
  _BOOL4 v8; // r0
  char *v9; // r10
  int v10; // r3
  _DWORD *v11; // r8
  int v12; // r7
  __int64 v13; // r2
  const char *v14; // r1
  const char *v15; // r4
  size_t v16; // r5
  const char *v17; // r0
  char *v18; // r11
  char *v19; // r0
  size_t v20; // r12
  int v21; // r4
  _DWORD *v22; // r0
  char *v23; // r3
  _DWORD *v24; // r2
  int v25; // r11
  int v26; // r12
  int v27; // r5
  int v28; // r4
  int v29; // r1
  int v30; // r3
  _DWORD *v31; // r7
  _DWORD *v33; // r0
  _DWORD *v34; // r5
  char *v35; // r3
  int *v36; // r3
  _DWORD *v37; // r1
  int v38; // t1
  void (*v39)(void *); // r3
  _DWORD *v40; // r0
  _DWORD *v41; // r4
  size_t v42; // [sp+4h] [bp-18h]
  size_t size; // [sp+8h] [bp-14h]
  _BOOL4 v44; // [sp+Ch] [bp-10h]

  v7 = time(nullptr);
  if ( !a1 )
  {
    return nullptr;
  }

  if ( !*a1 )
  {
    return nullptr;
  }

  remove_expired(a1);
  v8 = isip(a2);
  v9 = (char *)*a1;
  v44 = v8;
  if ( !*a1 )
  {
    return nullptr;
  }

  v10 = a4;
  size = 0;
  v11 = nullptr;
  v12 = v10;
  do
  {
    while ( 1 )
    {
      v13 = *((_QWORD *)v9 + 3);
      if ( v13 && v7 >= v13 || v9[48] && !v12 )
      {
        goto LABEL_x38C;
      }

      v14 = *((const char **)v9 + 5);
      if ( v14 )
      {
        if ( v9[36] && !v44 )
        {
          if ( tailmatch(v14, a2) )
          {
            goto LABEL_x3D2;
          }

          if ( v9[36] )
          {
            goto LABEL_x38C;
          }

          v14 = *((const char **)v9 + 5);
        }

        if ( !Curl_raw_equal(a2, v14) )
        {
          goto LABEL_x38C;
        }
      }

LABEL_x3D2:
      v15 = *((const char **)v9 + 4);
      if ( !v15 )
      {
        break;
      }

      v16 = strlen(*((const char **)v9 + 4));
      if ( v16 == 1 )
      {
        break;
      }

      v17 = Curl_cstrdup(a3);
      v18 = (char *)v17;
      if ( !v17 )
      {
        goto LABEL_x38C;
      }

      v19 = strchr(v17, 63);
      if ( v19 )
      {
        *v19 = 0;
      }

      if ( *v18 != 47 )
      {
        Curl_cfree(v18);
        v18 = Curl_cstrdup(s);
        if ( !v18 )
        {
          goto LABEL_x38C;
        }
      }

      v20 = strlen(v18);
      if ( v16 > v20 || (v42 = v20, strncmp(v15, v18, v16)) )
      {
        Curl_cfree(v18);
        goto LABEL_x38C;
      }

      if ( v16 == v42 )
      {
        Curl_cfree(v18);
        break;
      }

      v21 = (unsigned __int8)v18[v16];
      Curl_cfree(v18);
      if ( v21 == 47 )
      {
        break;
      }

LABEL_x38C:
      v9 = *(char **)v9;
      if ( !v9 )
      {
        goto LABEL_x4A8;
      }
    }

    v22 = Curl_cmalloc(56u);
    if ( !v22 )
    {
      v31 = v11;
      goto LABEL_x562;
    }

    v23 = v9;
    v24 = v22;
    do
    {
      v25 = *(_DWORD *)v23;
      v26 = *((_DWORD *)v23 + 1);
      v27 = *((_DWORD *)v23 + 2);
      v28 = *((_DWORD *)v23 + 3);
      v23 += 16;
      *v24 = v25;
      v24[1] = v26;
      v24[2] = v27;
      v24[3] = v28;
      v24 += 4;
    }
    while ( v23 != v9 + 48 );

    v29 = *(_DWORD *)v23;
    ++size;
    v30 = *((_DWORD *)v23 + 1);
    *v24 = v29;
    v24[1] = v30;
    *v22 = v11;
    v11 = v22;
    v9 = *(char **)v9;
  }
  while ( v9 );

LABEL_x4A8:
  v31 = v11;
  if ( !size )
  {
    return v31;
  }

  v33 = Curl_cmalloc(4 * size);
  v34 = v33;
  if ( v33 )
  {
    v35 = (char *)(v33 - 1);
    if ( v11 )
    {
      do
      {
        *((_DWORD *)v35 + 1) = v31;
        v35 += 4;
        v31 = (_DWORD *)*v31;
      }
      while ( v31 );
    }

    qsort(v33, size, 4u, (__compar_fn_t)compar);
    v31 = (_DWORD *)*v34;
    if ( size != 1 )
    {
      v36 = v34 + 1;
      do
      {
        v37 = (_DWORD *)*(v36 - 1);
        v38 = *v36++;
        *v37 = v38;
      }
      while ( v36 != &v34[size] );
    }

    v39 = Curl_cfree;
    *(_DWORD *)v34[size - 1] = 0;
    v39(v34);
    return v31;
  }

LABEL_x562:
  if ( v31 )
  {
    v40 = v31;
    do
    {
      v41 = (_DWORD *)*v40;
      Curl_cfree(v40);
      v40 = v41;
    }
    while ( v41 );
  }

  return nullptr;
}
