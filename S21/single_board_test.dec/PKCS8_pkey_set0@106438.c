int __fastcall PKCS8_pkey_set0(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  if ( a3 >= 0 && !ASN1_INTEGER_set(*(_DWORD *)a1, a3) || !X509_ALGOR_set0(*(_DWORD *)(a1 + 4), a2, a4, a5) )
  {
    return 0;
  }

  if ( a6 )
  {
    ASN1_STRING_set0(*(_DWORD **)(a1 + 8), a6, a7);
  }

  return 1;
}
