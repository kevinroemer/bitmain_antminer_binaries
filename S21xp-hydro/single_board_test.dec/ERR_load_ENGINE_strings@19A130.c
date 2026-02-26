int ERR_load_ENGINE_strings()
{
  int result; // r0

  result = ERR_func_error_string(ENGINE_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &ENGINE_str_functs);
    return ERR_load_strings(0, ENGINE_str_reasons);
  }

  return result;
}
