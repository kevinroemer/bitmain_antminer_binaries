int __fastcall openssl_config_int(int *a1)
{
  int v1; // r5
  int v2; // r4
  int v3; // r6
  int builtin_modules; // r0
  int result; // r0

  if ( openssl_configured )
  {
    return 1;
  }

  if ( a1 )
  {
    v1 = *a1;
    v2 = a1[1];
    v3 = a1[2];
  }
  else
  {
    v2 = 0;
    LOBYTE(v3) = 50;
    v1 = 0;
  }

  builtin_modules = OPENSSL_load_builtin_modules();
  ENGINE_load_builtin_engines(builtin_modules);
  ERR_clear_error();
  result = CONF_modules_load_file(v1, v2, v3);
  openssl_configured = 1;
  return result;
}
