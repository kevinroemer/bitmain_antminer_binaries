_DWORD *UI_new()
{
  _DWORD *v0; // r4
  int v1; // r0

  v0 = CRYPTO_malloc(24, (int)"ui_lib.c", 81);
  if ( v0 )
  {
    v1 = default_UI_meth;
    if ( !default_UI_meth )
    {
      v1 = UI_OpenSSL(0);
      default_UI_meth = v1;
    }

    *v0 = v1;
    v0[1] = 0;
    v0[2] = 0;
    v0[5] = 0;
    CRYPTO_new_ex_data(11, (int)v0, (int)(v0 + 3));
  }
  else
  {
    ERR_put_error(40, 104, 65, (int)"ui_lib.c", 83);
  }

  return v0;
}
