int ERR_load_X509V3_strings()
{
  if ( !ERR_func_error_string(571097088) )
  {
    ERR_load_strings_const(X509V3_str_functs);
    ERR_load_strings_const(X509V3_str_reasons);
  }

  return 1;
}
