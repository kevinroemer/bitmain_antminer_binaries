int ERR_load_ASN1_strings()
{
  if ( !ERR_func_error_string(218513408) )
  {
    ERR_load_strings_const(ASN1_str_functs);
    ERR_load_strings_const(ASN1_str_reasons);
  }

  return 1;
}
