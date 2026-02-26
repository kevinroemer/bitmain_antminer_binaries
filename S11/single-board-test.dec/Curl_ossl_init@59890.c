int Curl_ossl_init()
{
  int builtin_modules; // r0
  int file; // r0
  int error_strings; // r0
  int result; // r0

  builtin_modules = OPENSSL_load_builtin_modules();
  ENGINE_load_builtin_engines(builtin_modules);
  file = CONF_modules_load_file(0, 0, 48);
  error_strings = SSL_load_error_strings(file);
  result = SSL_library_init(error_strings);
  if ( result )
  {
    OPENSSL_add_all_algorithms_noconf();
    return 1;
  }

  return result;
}
