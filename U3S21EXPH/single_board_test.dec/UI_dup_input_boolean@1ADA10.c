int __fastcall UI_dup_input_boolean(int a1, const char *a2, char *a3, char *a4, const char *a5, int a6, int a7)
{
  _BYTE *v10; // r6
  char *v11; // r0
  int v12; // r3
  char *s; // r0

  if ( a2 )
  {
    v10 = BUF_strdup(a2);
    if ( !v10 )
    {
      ERR_put_error(40, 110, 65, (int)"ui_lib.c", 308);
      return -1;
    }
  }
  else
  {
    v10 = nullptr;
  }

  if ( a3 && (a3 = BUF_strdup(a3)) == nullptr )
  {
    ERR_put_error(40, 110, 65, (int)"ui_lib.c", 316);
    a4 = nullptr;
  }
  else
  {
    if ( !a4 || (v11 = BUF_strdup(a4), v12 = 324, (a4 = v11) != nullptr) )
    {
      s = (char *)a5;
      if ( !a5 )
      {
        return general_allocate_boolean_constprop_3(a1, (int)v10, (int)a3, a4, s, 1, a6, a7);
      }

      s = BUF_strdup(a5);
      if ( s )
      {
        return general_allocate_boolean_constprop_3(a1, (int)v10, (int)a3, a4, s, 1, a6, a7);
      }

      v12 = 332;
    }

    ERR_put_error(40, 110, 65, (int)"ui_lib.c", v12);
  }

  if ( v10 )
  {
    CRYPTO_free(v10);
  }

  if ( a3 )
  {
    CRYPTO_free(a3);
  }

  if ( a4 )
  {
    CRYPTO_free(a4);
  }

  return -1;
}
