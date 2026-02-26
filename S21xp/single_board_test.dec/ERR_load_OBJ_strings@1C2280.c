int ERR_load_OBJ_strings()
{
  if ( !ERR_func_error_string(134647808) )
  {
    ERR_load_strings_const(OBJ_str_functs);
    ERR_load_strings_const(OBJ_str_reasons);
  }

  return 1;
}
