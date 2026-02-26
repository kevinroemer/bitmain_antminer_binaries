int __fastcall X509_keyid_set1(int a1, int a2)
{
  int v3; // r5
  int result; // r0
  int v5; // r3
  int v6; // r0

  if ( a2 )
  {
    if ( a1
      && ((v3 = *(_DWORD *)(a1 + 100)) != 0 || (v3 = ASN1_item_new(&X509_CERT_AUX_it), (*(_DWORD *)(a1 + 100) = v3) != 0)) )
    {
      if ( *(_DWORD *)(v3 + 12) )
      {
        return ASN1_STRING_set();
      }

      result = ASN1_OCTET_STRING_new();
      *(_DWORD *)(v3 + 12) = result;
      if ( result )
      {
        return ASN1_STRING_set();
      }
    }
    else
    {
      return 0;
    }
  }

  else if ( a1 && (v5 = *(_DWORD *)(a1 + 100)) != 0 && (v6 = *(_DWORD *)(v5 + 12)) != 0 )
  {
    ASN1_OCTET_STRING_free(v6);
    *(_DWORD *)(*(_DWORD *)(a1 + 100) + 12) = 0;
    return 1;
  }
  else
  {
    return 1;
  }

  return result;
}
