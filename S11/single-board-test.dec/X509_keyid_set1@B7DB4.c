int __fastcall X509_keyid_set1(int a1, char *a2)
{
  int v3; // r5
  int result; // r0
  int v5; // r3
  int v6; // r0
  int v7; // r0
  char *v8; // [sp+0h] [bp-Ch]
  char *v9; // [sp+0h] [bp-Ch]

  if ( a2 )
  {
    if ( !a1 )
    {
      return 0;
    }

    v3 = *(_DWORD *)(a1 + 100);
    if ( v3 )
    {
      goto LABEL_xDC6;
    }

    v9 = a2;
    v7 = ASN1_item_new(&X509_CERT_AUX_it);
    a2 = v9;
    v3 = v7;
    *(_DWORD *)(a1 + 100) = v7;
    if ( v7 )
    {
LABEL_xDC6:
      result = *(_DWORD *)(v3 + 12);
      if ( result )
      {
        return ASN1_STRING_set(result, a2);
      }

      v8 = a2;
      result = ASN1_OCTET_STRING_new();
      a2 = v8;
      *(_DWORD *)(v3 + 12) = result;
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
