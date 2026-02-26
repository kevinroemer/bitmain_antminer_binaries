int __fastcall OCSP_parse_url(const char *a1, int *a2, void **a3, void **a4, _DWORD *a5)
{
  const char *v8; // r0
  char *v9; // r9
  char *v10; // r0
  char *v11; // r5
  int result; // r0
  const char *v13; // r4
  char *v14; // r0
  char *v15; // r10
  _BYTE *v16; // r0
  const char *v17; // r5
  char *v18; // r0
  const char *v19; // r0
  _BYTE *v20; // r0
  _BYTE *v21; // r0
  char *v22; // r0

  *a2 = 0;
  *a3 = nullptr;
  *a4 = nullptr;
  v8 = BUF_strdup(a1);
  v9 = (char *)v8;
  if ( !v8 )
  {
    ERR_put_error(39, 114, 65, (int)"ocsp_lib.c", 271);
    goto LABEL_x3EC;
  }

  v10 = strchr(v8, 58);
  v11 = v10;
  if ( !v10 )
  {
    goto LABEL_x3D4;
  }

  *v10 = 0;
  if ( !strcmp(v9, "http") )
  {
    *a5 = 0;
    if ( v11[1] != 47 )
    {
      goto LABEL_x3D4;
    }
  }
  else
  {
    if ( strcmp(v9, "https") )
    {
      goto LABEL_x3D4;
    }

    *a5 = 1;
    if ( v11[1] != 47 )
    {
      goto LABEL_x3D4;
    }
  }

  if ( v11[2] == 47 )
  {
    v13 = v11 + 3;
    v14 = strchr(v11 + 3, 47);
    v15 = v14;
    if ( v14 )
    {
      *a4 = BUF_strdup(v14);
      *v15 = 0;
      v16 = *a4;
    }
    else
    {
      v16 = BUF_strdup(s);
      *a4 = v16;
    }

    if ( !v16 )
    {
LABEL_x492:
      ERR_put_error(39, 114, 65, (int)"ocsp_lib.c", 271);
      goto LABEL_x3E6;
    }

    if ( v11[3] != 91 )
    {
      v17 = v11 + 3;
      goto LABEL_x444;
    }

    v17 = v11 + 4;
    v22 = strchr(v17, 93);
    if ( v22 )
    {
      *v22 = 0;
      v13 = v22 + 1;

LABEL_x444:
      v18 = strchr(v13, 58);
      if ( v18 )
      {
        *v18 = 0;
        v19 = v18 + 1;
      }

      else if ( *a5 )
      {
        v19 = "443";
      }
      else
      {
        v19 = "80";
      }

      v20 = BUF_strdup(v19);
      *a3 = v20;
      if ( v20 )
      {
        v21 = BUF_strdup(v17);
        *a2 = (int)v21;
        if ( v21 )
        {
          CRYPTO_free(v9);
          return 1;
        }
      }

      goto LABEL_x492;
    }
  }

LABEL_x3D4:
  ERR_put_error(39, 114, 121, (int)"ocsp_lib.c", 275);

LABEL_x3E6:
  CRYPTO_free(v9);

LABEL_x3EC:
  if ( *a4 )
  {
    CRYPTO_free(*a4);
  }

  if ( *a3 )
  {
    CRYPTO_free(*a3);
  }

  result = *a2;
  if ( *a2 )
  {
    CRYPTO_free((void *)result);
    return 0;
  }

  return result;
}
