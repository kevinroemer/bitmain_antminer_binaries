bool __fastcall X509_EXTENSION_set_data(_BOOL4 result, int a2)
{
  if ( result )
  {
    return ASN1_STRING_set(*(signed int **)(result + 8), *(const char **)(a2 + 8), *(_DWORD *)a2) != 0;
  }

  return result;
}
