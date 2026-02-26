int __fastcall EVP_PKEY_asn1_find(int *a1, int a2)
{
  int *v4; // r0
  int v5; // r4
  signed int v6; // r1
  int pkey_asn1_meth_engine; // r0
  _DWORD *v9; // [sp+8h] [bp-70h] BYREF
  _DWORD v10[27]; // [sp+Ch] [bp-6Ch] BYREF

  while ( 1 )
  {
    v9 = v10;
    v10[0] = a2;
    if ( !app_methods )
    {
      break;
    }

    v6 = sk_find(app_methods, (int)v10);
    if ( v6 < 0 )
    {
      break;
    }

    v5 = sk_value((_DWORD *)app_methods, v6);
    if ( !v5 )
    {
      goto LABEL_x9B0;
    }

LABEL_x984:
    if ( (*(_DWORD *)(v5 + 8) & 1) == 0 )
    {
      goto LABEL_x9B0;
    }

    a2 = *(_DWORD *)(v5 + 4);
  }

  v4 = (int *)OBJ_bsearch_(
                (int)&v9,
                (int)&standard_methods_0,
                12,
                4,
                (int (__fastcall *)(int, int))ameth_cmp_BSEARCH_CMP_FN);
  if ( v4 )
  {
    v5 = *v4;
    if ( *v4 )
    {
      goto LABEL_x984;
    }
  }

  v5 = 0;

LABEL_x9B0:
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
