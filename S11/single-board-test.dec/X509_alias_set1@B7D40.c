int __fastcall X509_alias_set1(int a1, char *a2)
{
  int v3; // r5
  int result; // r0
  int v5; // r3
  int v6; // r0
  char *v7; // [sp+0h] [bp-Ch]
  char *v8; // [sp+0h] [bp-Ch]

  if ( a2 )
  {
    if ( !a1 )
    {
      return 0;
    }

    v3 = *(_DWORD *)(a1 + 100);
    if ( v3 )
    {
      goto LABEL_xD52;
    }

    v8 = a2;
    v6 = ASN1_item_new(&X509_CERT_AUX_it);
    a2 = v8;
    v3 = v6;
    *(_DWORD *)(a1 + 100) = v6;
    if ( v6 )
    {
LABEL_xD52:
      result = *(_DWORD *)(v3 + 8);
      if ( result )
      {
        return ASN1_STRING_set(result, a2);
      }

      v7 = a2;
      result = ASN1_UTF8STRING_new();
      a2 = v7;
      *(_DWORD *)(v3 + 8) = result;
      if ( result )
      {
        return ASN1_STRING_set(result, a2);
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
