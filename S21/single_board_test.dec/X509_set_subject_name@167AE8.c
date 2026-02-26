int __fastcall X509_set_subject_name(int result, int a2)
{
  if ( result )
  {
    return X509_NAME_set(result + 40, a2);
  }

  return result;
}
