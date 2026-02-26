int ERR_load_CMS_strings()
{
  if ( !ERR_func_error_string(772157440) )
  {
    ERR_load_strings_const(CMS_str_functs);
    ERR_load_strings_const(CMS_str_reasons);
  }

  return 1;
}
