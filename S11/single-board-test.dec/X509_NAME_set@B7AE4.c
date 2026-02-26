int __fastcall X509_NAME_set(_DWORD *a1, int a2)
{
  bool v2; // zf
  void *v4; // r5
  int result; // r0

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == 0;
  }

  if ( v2 )
  {
    return 0;
  }

  v4 = (void *)*a1;
  if ( *a1 != a2 )
  {
    v4 = ASN1_item_dup((int)&X509_NAME_it, a2);
    if ( v4 )
    {
      ASN1_item_free(*a1, &X509_NAME_it);
      *a1 = v4;
    }
    else
    {
      v4 = (void *)*a1;
    }
  }

  result = (int)v4;
  if ( v4 )
  {
    return 1;
  }

  return result;
}
