int __fastcall HMAC_Update(_DWORD *a1, int a2, int a3)
{
  if ( *a1 )
  {
    return EVP_DigestUpdate(a1 + 1, a2, a3);
  }
  else
  {
    return 0;
  }
}
