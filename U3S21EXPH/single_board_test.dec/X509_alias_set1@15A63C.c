int __fastcall X509_alias_set1(int a1, int a2)
{
  int v3; // r5
  int result; // r0
  int v5; // r3

  if ( a2 )
  {
    if ( a1
      && ((v3 = *(_DWORD *)(a1 + 100)) != 0 || (v3 = ASN1_item_new(&X509_CERT_AUX_it), (*(_DWORD *)(a1 + 100) = v3) != 0)) )
    {
      if ( *(_DWORD *)(v3 + 8) )
      {
        return ASN1_STRING_set();
      }

      result = ASN1_UTF8STRING_new();
      *(_DWORD *)(v3 + 8) = result;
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

  else if ( a1 && (v5 = *(_DWORD *)(a1 + 100)) != 0 && *(_DWORD *)(v5 + 8) )
  {
    ASN1_UTF8STRING_free();
    *(_DWORD *)(*(_DWORD *)(a1 + 100) + 8) = 0;
    return 1;
  }
  else
  {
    return 1;
  }

  return result;
}
