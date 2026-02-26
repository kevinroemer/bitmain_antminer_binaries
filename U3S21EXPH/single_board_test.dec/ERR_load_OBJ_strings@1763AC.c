int ERR_load_OBJ_strings()
{
  int result; // r0

  result = ERR_func_error_string(OBJ_str_functs);
  if ( !result )
  {
    ERR_load_strings(0, &OBJ_str_functs);
    return ERR_load_strings(0, OBJ_str_reasons);
  }

  return result;
}
