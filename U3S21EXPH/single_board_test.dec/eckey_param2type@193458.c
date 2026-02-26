int __fastcall eckey_param2type(_DWORD *a1, char ***a2, int a3)
{
  int v6; // r0
  int v7; // r5
  unsigned int curve_name; // r0
  int result; // r0
  int *v10; // r5
  int v11; // r0

  if ( a3 && (v6 = EC_KEY_get0_group(a3), (v7 = v6) != 0) )
  {
    if ( EC_GROUP_get_asn1_flag(v6) && (curve_name = EC_GROUP_get_curve_name(v7)) != 0 )
    {
      *a2 = OBJ_nid2obj(curve_name);
      *a1 = 6;
      return 1;
    }
    else
    {
      result = (int)ASN1_STRING_new();
      v10 = (int *)result;
      if ( result )
      {
        v11 = i2d_ECParameters(a3, (void **)(result + 8));
        *v10 = v11;
        if ( v11 <= 0 )
        {
          ASN1_STRING_free(v10);
          ERR_put_error(16, 223, 16, (int)"ec_ameth.c", 96);
          return 0;
        }
        else
        {
          *a2 = (char **)v10;
          *a1 = 16;
          return 1;
        }
      }
    }
  }
  else
  {
    ERR_put_error(16, 223, 124, (int)"ec_ameth.c", 78);
    return 0;
  }

  return result;
}
