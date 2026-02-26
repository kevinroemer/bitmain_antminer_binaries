const void **__fastcall doapr_outch(const void **result, int *a2, size_t *a3, size_t *a4, char a5)
{
  const void **v6; // r9
  size_t v9; // r4
  size_t v10; // r5
  int v11; // r0

  v6 = result;
  if ( !a2 )
  {
LABEL_x2BC:
    v10 = *a4;
    v9 = *a3;
    goto LABEL_x27E;
  }

  v9 = *a3;
  v10 = *a4;
  if ( *a3 != *a4 )
  {
    goto LABEL_x27E;
  }

  v11 = *a2;
  *a4 = v9 + 1024;
  if ( v11 )
  {
    result = (const void **)CRYPTO_realloc(v11, v9 + 1024, (int)"b_print.c", 724);
    *a2 = (int)result;
    if ( !result )
    {
      return result;
    }

    goto LABEL_x2BC;
  }

  result = (const void **)CRYPTO_malloc(v9 + 1024, (int)"b_print.c", 713);
  *a2 = (int)result;
  if ( !result )
  {
    return result;
  }

  v9 = *a3;
  if ( *a3 )
  {
    result = (const void **)memcpy(result, *v6, *a3);
    v9 = *a3;
  }

  v10 = *a4;
  *v6 = nullptr;

LABEL_x27E:
  if ( v9 < v10 )
  {
    if ( *v6 )
    {
      *((_BYTE *)*v6 + v9) = a5;
      *a3 = v9 + 1;
    }
    else
    {
      *(_BYTE *)(*a2 + v9) = a5;
      *a3 = v9 + 1;
    }
  }

  return result;
}
