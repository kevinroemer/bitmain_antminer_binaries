int __fastcall parse_login_details(const char *src, size_t a2, void **a3, void **a4, void **a5)
{
  void **v8; // r5
  char *v9; // r5
  char *v10; // r0
  char *v11; // r0
  char *v12; // r4
  _BOOL4 v13; // r3
  int v14; // r1
  size_t v15; // r7
  int v16; // r1
  void **v17; // r11
  const char *v18; // r10
  _BOOL4 v19; // r3
  bool v20; // zf
  void *v21; // r12
  void **v22; // r3
  int v23; // r9
  int result; // r0
  void **v25; // r0
  void **v26; // r0
  void **ptra; // [sp+4h] [bp-10h]
  void **ptrb; // [sp+4h] [bp-10h]
  void **ptr; // [sp+4h] [bp-10h]
  _BYTE *v30; // [sp+8h] [bp-Ch]
  void *v31; // [sp+8h] [bp-Ch]
  void *v32; // [sp+8h] [bp-Ch]

  v8 = a4;
  if ( a4 )
  {
    v9 = (char *)&src[a2];
    v10 = strchr(src, 58);
    if ( v10 >= v9 )
    {
      v8 = nullptr;
    }
    else
    {
      v8 = (void **)v10;
    }
  }

  if ( a5 )
  {
    v11 = strchr(src, 59);
    v12 = v11;
    if ( v11 < &src[a2] )
    {
      if ( v8 )
      {
        v14 = (int)v11;
        if ( v11 )
        {
          v14 = 1;
        }

        v13 = v8 > (void **)v11;
        if ( (v13 & v14) != 0 )
        {
          v15 = v11 - src;
        }
        else
        {
          v15 = (char *)v8 - src;
        }

        goto LABEL_x3EA;
      }

      v15 = a2;
      if ( v11 )
      {
        v15 = v11 - src;
      }

LABEL_x58A:
      v17 = nullptr;
      goto LABEL_x446;
    }
  }

  if ( !v8 )
  {
    v15 = a2;
    v12 = nullptr;
    goto LABEL_x58A;
  }

  v12 = nullptr;
  LOBYTE(v13) = 1;
  LOBYTE(v14) = 0;
  v15 = (char *)v8 - src;

LABEL_x3EA:
  if ( v12 > (char *)v8 )
  {
    v16 = v14 & 1;
  }
  else
  {
    v16 = 0;
  }

  if ( v16 )
  {
    v17 = (void **)(v12 - (char *)v8 - 1);
    if ( !v13 )
    {
LABEL_x40A:
      v18 = (const char *)(&src[a2] - v12 - 1);
      goto LABEL_x46A;
    }

    goto LABEL_x462;
  }

  v17 = (void **)(&src[a2] - (const char *)v8 - 1);

LABEL_x446:
  if ( v12 )
  {
    if ( v8 )
    {
      v19 = v8 > (void **)v12;
    }
    else
    {
      v19 = 0;
    }

    if ( !v19 )
    {
      goto LABEL_x40A;
    }

LABEL_x462:
    v18 = (const char *)((char *)v8 - v12 - 1);
    goto LABEL_x46A;
  }

  v18 = nullptr;

LABEL_x46A:
  v20 = v15 == 0;
  if ( v15 )
  {
    v20 = a3 == nullptr;
  }

  if ( v20 )
  {
    v21 = nullptr;
    if ( a4 )
    {
      goto LABEL_x482;
    }
  }
  else
  {
    v21 = Curl_cmalloc(v15 + 1);
    result = 27;
    if ( !v21 )
    {
      return result;
    }

    if ( a4 )
    {
LABEL_x482:
      v22 = v17;
      if ( v17 )
      {
        v32 = v21;
        v26 = (void **)Curl_cmalloc((size_t)v17 + 1);
        v21 = v32;
        v22 = v26;
        if ( !v26 )
        {
          Curl_cfree(v32);
          return 27;
        }
      }

      if ( a5 )
      {
        goto LABEL_x492;
      }

      goto LABEL_x546;
    }
  }

  v22 = a4;
  if ( a5 )
  {
LABEL_x492:
    v23 = (int)v18;
    if ( v18 )
    {
      ptr = v22;
      v31 = v21;
      v25 = (void **)Curl_cmalloc((size_t)(v18 + 1));
      v22 = ptr;
      v23 = (int)v25;
      v21 = v31;
      if ( !v25 )
      {
        Curl_cfree(ptr);
        Curl_cfree(v31);
        return 27;
      }
    }

    goto LABEL_x49A;
  }

LABEL_x546:
  v23 = (int)a5;

LABEL_x49A:
  if ( v21 )
  {
    ptra = v22;
    v30 = v21;
    memcpy(v21, src, v15);
    v30[v15] = 0;
    Curl_cfree(*a3);
    v22 = ptra;
    *a3 = v30;
  }

  if ( v22 )
  {
    ptrb = v22;
    memcpy(v22, (char *)v8 + 1, (size_t)v17);
    *((_BYTE *)v17 + (_DWORD)ptrb) = 0;
    Curl_cfree(*a4);
    *a4 = ptrb;
  }

  result = v23;
  if ( v23 )
  {
    memcpy((void *)v23, v12 + 1, (size_t)v18);
    v18[v23] = 0;
    Curl_cfree(*a5);
    result = 0;
    *a5 = (void *)v23;
  }

  return result;
}
