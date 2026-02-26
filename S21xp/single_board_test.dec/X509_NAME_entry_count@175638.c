int *__fastcall X509_NAME_entry_count(int *result)
{
  if ( result )
  {
    return (int *)OPENSSL_sk_num(*result);
  }

  return result;
}
