int __fastcall X509_get0_pubkey_bitstr(int result)
{
  if ( result )
  {
    return *(_DWORD *)(*(_DWORD *)(*(_DWORD *)result + 24) + 4);
  }

  return result;
}
