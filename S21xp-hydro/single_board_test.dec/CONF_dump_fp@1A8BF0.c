int __fastcall CONF_dump_fp(int a1, int a2)
{
  int v3; // r4
  int v4; // r0
  int v5; // r5
  _DWORD v7[3]; // [sp+Ch] [bp-Ch] BYREF

  v3 = BIO_new_fp(a2, 0);
  if ( v3 )
  {
    v4 = default_CONF_method;
    if ( !default_CONF_method )
    {
      v4 = NCONF_default();
      default_CONF_method = v4;
    }

    (*(void (__fastcall **)(_DWORD *))(v4 + 8))(v7);
    v7[2] = a1;
    v5 = (*(int (__fastcall **)(_DWORD *, int))(v7[0] + 24))(v7, v3);
    BIO_free(v3);
  }
  else
  {
    v5 = 0;
    ERR_put_error(14, 104, 7, (int)"conf_lib.c", 204);
  }

  return v5;
}
