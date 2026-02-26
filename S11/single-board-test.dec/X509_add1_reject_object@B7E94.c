_BYTE *__fastcall X509_add1_reject_object(int a1, const char **a2)
{
  const char **v3; // r4
  int v4; // r6
  int *v5; // r0

  v3 = OBJ_dup(a2);
  if ( !v3 )
  {
    return nullptr;
  }

  if ( !a1 )
  {
    return nullptr;
  }

  v4 = *(_DWORD *)(a1 + 100);
  if ( !v4 )
  {
    v4 = ASN1_item_new(&X509_CERT_AUX_it);
    *(_DWORD *)(a1 + 100) = v4;
    if ( !v4 )
    {
      return nullptr;
    }
  }

  v5 = *(int **)(v4 + 4);
  if ( v5 )
  {
    return sk_push(v5, (int)v3);
  }

  v5 = sk_new_null();
  *(_DWORD *)(v4 + 4) = v5;
  if ( v5 )
  {
    return sk_push(v5, (int)v3);
  }
  else
  {
    return nullptr;
  }
}
