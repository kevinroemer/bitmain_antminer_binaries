int ERR_load_CMS_strings()
{
  int result; // r0

  result = ERR_func_error_string(CMS_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &CMS_str_functs);
    return ERR_load_strings(0, CMS_str_reasons);
  }

  return result;
}
