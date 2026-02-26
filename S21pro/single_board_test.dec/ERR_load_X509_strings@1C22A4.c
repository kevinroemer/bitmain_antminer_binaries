int ERR_load_X509_strings()
{
  if ( !ERR_func_error_string(184958976) )
  {
    ERR_load_strings_const(X509_str_functs);
    ERR_load_strings_const(X509_str_reasons);
  }

  return 1;
}
