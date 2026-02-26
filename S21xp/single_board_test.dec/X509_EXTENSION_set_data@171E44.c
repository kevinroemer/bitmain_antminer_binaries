bool __fastcall X509_EXTENSION_set_data(_BOOL4 result, _DWORD *a2)
{
  if ( result )
  {
    return ASN1_OCTET_STRING_set(result + 8, a2[2], *a2) != 0;
  }

  return result;
}
