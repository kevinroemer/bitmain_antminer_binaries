bool __fastcall X509_EXTENSION_get_critical(_BOOL4 result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 4) > 0;
  }

  return result;
}
