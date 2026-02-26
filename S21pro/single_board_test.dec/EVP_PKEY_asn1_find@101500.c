int __fastcall EVP_PKEY_asn1_find(int *a1, int a2)
{
  int *v4; // r0
  int v5; // r4
  int v6; // r1
  int pkey_asn1_meth_engine; // r0
  _DWORD *v9; // [sp+Ch] [bp-94h] BYREF
  _DWORD v10[36]; // [sp+10h] [bp-90h] BYREF

  while ( 1 )
  {
    v9 = v10;
    v10[0] = a2;
    if ( !app_methods )
    {
      break;
    }

    v6 = OPENSSL_sk_find(app_methods, v10);
    if ( v6 < 0 )
    {
      break;
    }

    v5 = OPENSSL_sk_value(app_methods, v6);
    if ( !v5 )
    {
      goto LABEL_x55E;
    }

LABEL_x534:
    if ( (*(_DWORD *)(v5 + 8) & 1) == 0 )
    {
      goto LABEL_x55E;
    }

    a2 = *(_DWORD *)(v5 + 4);
  }

  v4 = (int *)OBJ_bsearch_(&v9, &standard_methods, 20, 4, ameth_cmp_BSEARCH_CMP_FN);
  if ( v4 )
  {
    v5 = *v4;
    if ( *v4 )
    {
      goto LABEL_x534;
    }
  }

  v5 = 0;

LABEL_x55E:
  if ( a1 )
  {
    pkey_asn1_meth_engine = ENGINE_get_pkey_asn1_meth_engine(a2);
    *a1 = pkey_asn1_meth_engine;
    if ( pkey_asn1_meth_engine )
    {
      return ENGINE_get_pkey_asn1_meth(pkey_asn1_meth_engine, a2);
    }
  }

  return v5;
}
