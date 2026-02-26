int __fastcall i2d_ECPKParameters(_DWORD *a1, void **a2)
{
  _DWORD *v4; // r4
  _DWORD *v5; // r0
  int v6; // r5
  unsigned int curve_name; // r0
  char **v9; // r0

  v4 = (_DWORD *)ASN1_item_new((int)ECPKPARAMETERS_it);
  if ( !v4 )
  {
    ERR_put_error(16, 156, 65, (int)"ec_asn1.c", 653);
    goto LABEL_xE5A;
  }

  if ( EC_GROUP_get_asn1_flag((int)a1) )
  {
    curve_name = EC_GROUP_get_curve_name((int)a1);
    if ( curve_name )
    {
      *v4 = 0;
      v9 = OBJ_nid2obj(curve_name);
      v4[1] = v9;
      if ( v9 )
      {
        goto LABEL_xE2E;
      }
    }

    goto LABEL_xE52;
  }

  *v4 = 1;
  v5 = ec_asn1_group2parameters_constprop_0(a1);
  v4[1] = v5;
  if ( !v5 )
  {
LABEL_xE52:
    ASN1_item_free(v4, (int)ECPKPARAMETERS_it);

LABEL_xE5A:
    v6 = 0;
    ERR_put_error(16, 191, 120, (int)"ec_asn1.c", 1000);
    return v6;
  }

LABEL_xE2E:
  v6 = ASN1_item_i2d(v4, a2, ECPKPARAMETERS_it);
  if ( !v6 )
  {
    ERR_put_error(16, 191, 121, (int)"ec_asn1.c", 1004);
  }

  ASN1_item_free(v4, (int)ECPKPARAMETERS_it);
  return v6;
}
