int *__fastcall d2i_ECPKParameters(unsigned __int8 **a1, char **a2, int a3)
{
  int *v4; // r0
  int *v5; // r6
  int *v6; // r4

  v4 = (int *)ASN1_item_d2i(nullptr, a2, a3, ECPKPARAMETERS_it);
  v5 = v4;
  if ( v4 )
  {
    v6 = ec_asn1_pkparameters2group(v4);
    if ( v6 )
    {
      if ( a1 )
      {
        if ( *a1 )
        {
          EC_GROUP_clear_free(*a1);
        }

        *a1 = (unsigned __int8 *)v6;
      }

      ASN1_item_free(v5, (int)ECPKPARAMETERS_it);
    }
    else
    {
      ERR_put_error(16, 145, 127, (int)"ec_asn1.c", 981);
      ASN1_item_free(v5, (int)ECPKPARAMETERS_it);
    }
  }
  else
  {
    ERR_put_error(16, 145, 117, (int)"ec_asn1.c", 975);
    v6 = nullptr;
    ASN1_item_free(nullptr, (int)ECPKPARAMETERS_it);
  }

  return v6;
}
