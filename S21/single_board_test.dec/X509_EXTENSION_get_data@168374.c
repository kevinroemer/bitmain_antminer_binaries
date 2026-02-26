int __fastcall X509_EXTENSION_get_data(int result)
{
  if ( result )
  {
    result += 8;
  }

  return result;
}
