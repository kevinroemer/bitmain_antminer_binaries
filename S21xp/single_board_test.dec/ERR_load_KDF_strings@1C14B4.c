int ERR_load_KDF_strings()
{
  if ( !ERR_func_error_string(872837120) )
  {
    ERR_load_strings_const(KDF_str_functs);
    ERR_load_strings_const(KDF_str_reasons);
  }

  return 1;
}
