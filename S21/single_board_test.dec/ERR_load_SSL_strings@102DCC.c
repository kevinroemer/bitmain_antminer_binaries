int ERR_load_SSL_strings()
{
  if ( !ERR_func_error_string(337338368) )
  {
    ERR_load_strings_const(&SSL_str_functs);
    ERR_load_strings_const(&SSL_str_reasons);
  }

  return 1;
}
