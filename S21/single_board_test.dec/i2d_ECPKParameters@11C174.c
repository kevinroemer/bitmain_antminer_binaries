int __fastcall i2d_ECPKParameters(_DWORD *a1, _BYTE **a2, int a3)
{
  size_t *ecpkparameters; // r0
  int v5; // r5
  int v6; // r4

  ecpkparameters = EC_GROUP_get_ecpkparameters(a1, nullptr, a3);
  v5 = (int)ecpkparameters;
  if ( ecpkparameters )
  {
    v6 = i2d_ECPKPARAMETERS(ecpkparameters, a2);
    if ( v6 )
    {
      ECPKPARAMETERS_free(v5);
      return v6;
    }
    else
    {
      ERR_put_error(16, 191, 121, "crypto/ec/ec_asn1.c", 994);
      ECPKPARAMETERS_free(v5);
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 191, 120, "crypto/ec/ec_asn1.c", 990);
    return 0;
  }
}
