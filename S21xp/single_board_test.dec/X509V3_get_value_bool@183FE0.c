int __fastcall X509V3_get_value_bool(int a1, _DWORD *a2)
{
  const char *v3; // r4
  int v5; // r7
  int v6; // r2
  int v8; // r3
  int v9; // r2
  int v10; // r7
  int v11; // r3

  v3 = *(const char **)(a1 + 8);
  if ( !v3 )
  {
    goto LABEL_x4082;
  }

  if ( !strcmp(*(const char **)(a1 + 8), "TRUE") )
  {
    goto LABEL_x4012;
  }

  if ( !strcmp(v3, "true") )
  {
    goto LABEL_x4012;
  }

  v5 = *(unsigned __int8 *)v3;
  v6 = 89 - v5;
  if ( v5 == 89 && !v3[1] )
  {
    goto LABEL_x4012;
  }

  if ( v5 == 121 )
  {
    v8 = *((unsigned __int8 *)v3 + 1);
    if ( !v3[1] )
    {
      goto LABEL_x4012;
    }

    if ( v6 )
    {
      goto LABEL_x40BA;
    }
  }
  else
  {
    if ( v6 )
    {
      goto LABEL_x4036;
    }

    v8 = *((unsigned __int8 *)v3 + 1);
  }

  if ( v8 == 69 )
  {
    if ( v3[2] == 83 )
    {
      goto LABEL_x4030;
    }

    goto LABEL_x4036;
  }

  if ( 121 != v5 )
  {
    goto LABEL_x4036;
  }

LABEL_x40BA:
  if ( v8 == 101 && v3[2] == 115 )
  {
LABEL_x4030:
    if ( v3[3] )
    {
      goto LABEL_x4036;
    }

LABEL_x4012:
    *a2 = 255;
    return 1;
  }

LABEL_x4036:
  if ( !strcmp(v3, "FALSE") )
  {
    goto LABEL_x4058;
  }

  if ( !strcmp(v3, "false") )
  {
    goto LABEL_x4058;
  }

  v9 = 78 - v5;
  if ( v5 == 78 && !v3[1] )
  {
    goto LABEL_x4058;
  }

  v10 = 110 - v5;
  if ( v10 )
  {
    if ( v9 )
    {
      goto LABEL_x4082;
    }

    v11 = *((unsigned __int8 *)v3 + 1);
  }
  else
  {
    v11 = *((unsigned __int8 *)v3 + 1);
    if ( !v3[1] )
    {
      goto LABEL_x4058;
    }

    if ( v9 )
    {
      goto LABEL_x4078;
    }
  }

  if ( v11 == 79 )
  {
LABEL_x407C:
    if ( v3[2] )
    {
      goto LABEL_x4082;
    }

LABEL_x4058:
    *a2 = 0;
    return 1;
  }

  if ( v10 )
  {
    goto LABEL_x4082;
  }

LABEL_x4078:
  if ( v11 == 111 )
  {
    goto LABEL_x407C;
  }

LABEL_x4082:
  ERR_put_error(34, 110, 104, (int)"crypto/x509v3/v3_utl.c", 289);
  ERR_add_error_data(6, "section:", *(_DWORD *)a1, ",name:", *(_DWORD *)(a1 + 4), ",value:", *(_DWORD *)(a1 + 8));
  return 0;
}
