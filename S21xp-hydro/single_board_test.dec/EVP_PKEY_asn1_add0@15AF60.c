int __fastcall EVP_PKEY_asn1_add0(int a1)
{
  int *v2; // r0
  int v4; // [sp+4h] [bp-4h]

  v2 = (int *)app_methods;
  if ( !app_methods )
  {
    v4 = a1;
    v2 = sk_new((int)ameth_cmp);
    a1 = v4;
    app_methods = (int)v2;
    if ( !v2 )
    {
      return 0;
    }
  }

  if ( !sk_push(v2, a1) )
  {
    return 0;
  }

  sk_sort(app_methods);
  return 1;
}
