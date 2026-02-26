void *__fastcall X509_CRL_set_default_method(void *result)
{
  if ( !result )
  {
    result = &int_crl_meth;
  }

  default_crl_method = result;
  return result;
}
