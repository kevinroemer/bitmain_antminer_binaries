int ERR_load_BUF_strings()
{
  int result; // r0

  result = ERR_func_error_string(BUF_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &BUF_str_functs);
    return ERR_load_strings(0, (int *)&BUF_str_reasons);
  }

  return result;
}
