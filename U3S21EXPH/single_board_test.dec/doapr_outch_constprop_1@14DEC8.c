const void **__fastcall doapr_outch_constprop_1(const void **result, int *a2, size_t *a3, size_t *a4)
{
  const void **v5; // r9
  size_t v8; // r4
  size_t v9; // r5
  int v10; // r0

  v5 = result;
  if ( !a2 )
  {
LABEL_xF1C:
    v9 = *a4;
    v8 = *a3;
    goto LABEL_xEDE;
  }

  v8 = *a3;
  v9 = *a4;
  if ( *a3 != *a4 )
  {
    goto LABEL_xEDE;
  }

  v10 = *a2;
  *a4 = v8 + 1024;
  if ( v10 )
  {
    result = (const void **)CRYPTO_realloc(v10, v8 + 1024, (int)"b_print.c", 724);
    *a2 = (int)result;
    if ( !result )
    {
      return result;
    }

    goto LABEL_xF1C;
  }

  result = (const void **)CRYPTO_malloc(v8 + 1024, (int)"b_print.c", 713);
  *a2 = (int)result;
  if ( !result )
  {
    return result;
  }

  v8 = *a3;
  if ( *a3 )
  {
    result = (const void **)sub_4B2D8(result, *v5, *a3);
    v8 = *a3;
  }

  v9 = *a4;
  *v5 = nullptr;

LABEL_xEDE:
  if ( v8 < v9 )
  {
    if ( *v5 )
    {
      *((_BYTE *)*v5 + v8) = 32;
      *a3 = v8 + 1;
    }
    else
    {
      *(_BYTE *)(*a2 + v8) = 32;
      *a3 = v8 + 1;
    }
  }

  return result;
}
