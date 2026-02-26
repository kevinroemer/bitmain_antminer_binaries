int surewarehk_destroy()
{
  if ( !SUREWARE_error_init )
  {
    ERR_unload_strings(SUREWARE_lib_error_code, SUREWARE_str_functs);
    ERR_unload_strings(SUREWARE_lib_error_code, SUREWARE_str_reasons);
    ERR_unload_strings(0, &SUREWARE_lib_name);
    SUREWARE_error_init = 1;
  }

  return 1;
}
