int __fastcall X509_REQ_set_version(int result, int a2)
{
  if ( result )
  {
    return ASN1_INTEGER_set(*(int **)(*(_DWORD *)result + 12), a2);
  }

  return result;
}
