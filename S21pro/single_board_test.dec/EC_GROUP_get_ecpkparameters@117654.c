_DWORD *__fastcall EC_GROUP_get_ecpkparameters(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD *v4; // r4
  int v5; // r2
  _DWORD *ecparameters; // r0
  int curve_name; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r5
  int v13; // r0

  if ( a2 )
  {
    v4 = a2;
    if ( *a2 )
    {
      if ( *a2 == 1 )
      {
        v13 = a2[1];
        if ( v13 )
        {
          ECPARAMETERS_free(v13);
        }
      }
    }
    else
    {
      ASN1_OBJECT_free(a2[1], a2, a3, 0);
    }
  }
  else
  {
    v4 = (_DWORD *)ECPKPARAMETERS_new();
    if ( !v4 )
    {
      ERR_put_error(16, 262, 65, "crypto/ec/ec_asn1.c", 540);
      return nullptr;
    }
  }

  if ( EC_GROUP_get_asn1_flag(a1) == 1 )
  {
    curve_name = EC_GROUP_get_curve_name(a1);
    if ( curve_name )
    {
      v12 = OBJ_nid2obj(curve_name);
      if ( v12 && OBJ_length() )
      {
        *v4 = 0;
        v4[1] = v12;
        return v4;
      }

      ASN1_OBJECT_free(v12, v9, v10, v11);
      ERR_put_error(16, 262, 167, "crypto/ec/ec_asn1.c", 561);
    }
  }
  else
  {
    *v4 = 1;
    ecparameters = EC_GROUP_get_ecparameters(a1, nullptr, v5);
    v4[1] = ecparameters;
    if ( ecparameters )
    {
      return v4;
    }
  }

  ECPKPARAMETERS_free((int)v4);
  return nullptr;
}
