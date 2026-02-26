void X509_VERIFY_PARAM_table_cleanup()
{
  if ( param_table )
  {
    sk_pop_free((int *)param_table, (void (__fastcall *)(int))X509_VERIFY_PARAM_free);
  }

  param_table = 0;
}
