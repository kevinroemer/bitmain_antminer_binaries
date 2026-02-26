int ERR_load_BIO_strings()
{
  if ( !ERR_func_error_string(537280512) )
  {
    ERR_load_strings_const(BIO_str_functs);
    ERR_load_strings_const(BIO_str_reasons);
  }

  return 1;
}
