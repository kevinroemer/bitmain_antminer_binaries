int __fastcall UI_dup_input_boolean(int a1, char *a2, char *a3, char *a4, char *a5, int a6, int a7)
{
  char *v10; // r6
  char *v11; // r0
  int v12; // r2
  char *s; // r0

  if ( a2 )
  {
    v10 = CRYPTO_strdup(a2);
    if ( !v10 )
    {
      ERR_put_error(40, 110, 65, (int)"crypto/ui/ui_lib.c", 274);
      a4 = nullptr;
      a3 = nullptr;
      goto LABEL_xBDC;
    }
  }
  else
  {
    v10 = nullptr;
  }

  if ( a3 && (a3 = CRYPTO_strdup(a3)) == nullptr )
  {
    ERR_put_error(40, 110, 65, (int)"crypto/ui/ui_lib.c", 282);
    a4 = nullptr;
  }
  else
  {
    if ( !a4 || (v11 = CRYPTO_strdup(a4), v12 = 290, (a4 = v11) != nullptr) )
    {
      if ( !a5 )
      {
        s = nullptr;
        return general_allocate_boolean_constprop_4(a1, (int)v10, (int)a3, a4, s, 1, a6, a7);
      }

      s = CRYPTO_strdup(a5);
      if ( s )
      {
        return general_allocate_boolean_constprop_4(a1, (int)v10, (int)a3, a4, s, 1, a6, a7);
      }

      v12 = 298;
    }

    ERR_put_error(40, 110, 65, (int)"crypto/ui/ui_lib.c", v12);
  }

LABEL_xBDC:
  CRYPTO_free(v10);
  CRYPTO_free(a3);
  CRYPTO_free(a4);
  CRYPTO_free(nullptr);
  return -1;
}
