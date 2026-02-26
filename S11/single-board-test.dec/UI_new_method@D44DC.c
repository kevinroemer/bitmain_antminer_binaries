int *__fastcall UI_new_method(int a1)
{
  int *v2; // r0
  int *v3; // r4
  int v5; // r0

  v2 = (int *)CRYPTO_malloc(24, (int)"ui_lib.c", 81);
  v3 = v2;
  if ( v2 )
  {
    if ( a1 )
    {
      *v2 = a1;
    }
    else
    {
      v5 = default_UI_meth;
      if ( !default_UI_meth )
      {
        v5 = UI_OpenSSL(0);
        default_UI_meth = v5;
      }

      *v3 = v5;
    }

    v3[1] = 0;
    v3[2] = 0;
    v3[5] = 0;
    CRYPTO_new_ex_data(11, (int)v3, (int)(v3 + 3));
  }
  else
  {
    ERR_put_error(40, 104, 65, (int)"ui_lib.c", 83);
  }

  return v3;
}
