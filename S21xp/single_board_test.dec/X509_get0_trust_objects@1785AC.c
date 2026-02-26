int __fastcall X509_get0_trust_objects(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 196);
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
