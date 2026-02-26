int __fastcall CONF_load(int a1, int a2, int a3)
{
  int v5; // r4
  int v6; // r0
  int v7; // r5
  _DWORD v9[2]; // [sp+Ch] [bp-10h] BYREF
  int v10; // [sp+14h] [bp-8h]

  v5 = BIO_new_file(a2, (int)"rb");
  if ( v5 )
  {
    v6 = default_CONF_method;
    if ( !default_CONF_method )
    {
      v6 = NCONF_default();
      default_CONF_method = v6;
    }

    (*(void (__fastcall **)(_DWORD *))(v6 + 8))(v9);
    v10 = a1;
    if ( (*(int (__fastcall **)(_DWORD *, int, int))(v9[0] + 20))(v9, v5, a3) )
    {
      v7 = v10;
    }
    else
    {
      v7 = 0;
    }

    BIO_free(v5);
  }
  else
  {
    v7 = 0;
    ERR_put_error(14, 100, 2, (int)"conf_lib.c", 105);
  }

  return v7;
}
