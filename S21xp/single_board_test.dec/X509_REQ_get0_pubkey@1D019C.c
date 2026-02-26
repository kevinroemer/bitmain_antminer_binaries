int __fastcall X509_REQ_get0_pubkey(int result)
{
  if ( result )
  {
    return X509_PUBKEY_get0(*(_DWORD *)(result + 20));
  }

  return result;
}
