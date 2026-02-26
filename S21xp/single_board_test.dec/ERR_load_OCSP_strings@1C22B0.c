int ERR_load_OCSP_strings()
{
  if ( !ERR_func_error_string(654729216) )
  {
    ERR_load_strings_const(OCSP_str_functs);
    ERR_load_strings_const(OCSP_str_reasons);
  }

  return 1;
}
