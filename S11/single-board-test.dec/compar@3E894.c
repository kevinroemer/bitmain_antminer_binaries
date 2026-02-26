int __fastcall compar(int *a1, _DWORD *a2)
{
  int v2; // r4
  _DWORD *v3; // r5
  const char *v4; // r0
  size_t v5; // r0
  const char *v6; // r2
  size_t v7; // r6
  size_t v8; // r0
  int result; // r0
  const char *v10; // r0
  size_t v11; // r0
  const char *v12; // r2
  size_t v13; // r6
  size_t v14; // r0
  const char *v15; // r1

  v2 = *a1;
  v3 = (_DWORD *)*a2;
  v4 = *(const char **)(*a1 + 12);
  if ( v4 )
  {
    v5 = strlen(v4);
    v6 = (const char *)v3[3];
    v7 = v5;
    if ( !v6 )
    {
      if ( v5 )
      {
        return -1;
      }

      goto LABEL_x8C0;
    }
  }
  else
  {
    v6 = (const char *)v3[3];
    if ( !v6 )
    {
      goto LABEL_x8C0;
    }

    v7 = 0;
  }

  v8 = strlen(v6);
  if ( v7 != v8 )
  {
    if ( v7 >= v8 )
    {
      return -1;
    }

    return 1;
  }

LABEL_x8C0:
  v10 = *(const char **)(v2 + 20);
  if ( v10 )
  {
    v11 = strlen(v10);
    v12 = (const char *)v3[5];
    v13 = v11;
    if ( !v12 )
    {
      if ( v11 )
      {
        return -1;
      }

      goto LABEL_x8E6;
    }
  }
  else
  {
    v12 = (const char *)v3[5];
    if ( !v12 )
    {
      goto LABEL_x8E6;
    }

    v13 = *(_DWORD *)(v2 + 20);
  }

  v14 = strlen(v12);
  if ( v13 != v14 )
  {
    if ( v14 <= v13 )
    {
      return -1;
    }

    return 1;
  }

LABEL_x8E6:
  result = *(_DWORD *)(v2 + 4);
  if ( result )
  {
    v15 = (const char *)v3[1];
    if ( v15 )
    {
      return j_strcmp((const char *)result, v15);
    }
    else
    {
      return 0;
    }
  }

  return result;
}
