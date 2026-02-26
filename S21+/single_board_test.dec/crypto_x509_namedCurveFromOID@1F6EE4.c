// crypto/x509.namedCurveFromOID
crypto_elliptic_Curve_0 __gostk crypto_x509_namedCurveFromOID(encoding_asn1_ObjectIdentifier oid)
{
  int v1; // r10
  int v2; // r1
  signed __int32 *array; // r2
  signed __int32 i; // r3
  signed __int32 j; // r3
  signed __int32 k; // r3
  signed __int32 m; // r3
  crypto_elliptic_Curve_0 result; // [sp+1Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( oid.len == crypto_x509_oidNamedCurveP224.len )
  {
    array = oid.array;
    for ( i = 0; oid.len > i; ++i )
    {
      if ( crypto_x509_oidNamedCurveP224.array[i] != oid.array[i] )
      {
        goto LABEL_x6F40;
      }
    }

    sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
    result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P224Point__comma_crypto_elliptic_Curve;
    result.data = crypto_elliptic_p224;
  }
  else
  {
    array = oid.array;

LABEL_x6F40:
    if ( oid.len == crypto_x509_oidNamedCurveP256.len )
    {
      for ( j = 0; oid.len > j; ++j )
      {
        if ( crypto_x509_oidNamedCurveP256.array[j] != array[j] )
        {
          goto LABEL_x6FA8;
        }
      }

      sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
      result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_p256Curve_comma_crypto_elliptic_Curve;
      result.data = crypto_elliptic_p256;
    }
    else
    {
LABEL_x6FA8:
      if ( oid.len == crypto_x509_oidNamedCurveP384.len )
      {
        for ( k = 0; oid.len > k; ++k )
        {
          if ( crypto_x509_oidNamedCurveP384.array[k] != array[k] )
          {
            goto LABEL_x7010;
          }
        }

        sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
        result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P384Point__comma_crypto_elliptic_Curve;
        result.data = crypto_elliptic_p384;
      }
      else
      {
LABEL_x7010:
        if ( oid.len == crypto_x509_oidNamedCurveP521.len )
        {
          for ( m = 0; oid.len > m; ++m )
          {
            if ( crypto_x509_oidNamedCurveP521.array[m] != array[m] )
            {
              goto LABEL_x705C;
            }
          }

          sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
          result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_elliptic_nistCurve__ptr_crypto_internal_nistec_P521Point__comma_crypto_elliptic_Curve;
          result.data = crypto_elliptic_p521;
        }
        else
        {
LABEL_x705C:
          result.tab = nullptr;
          result.data = nullptr;
        }
      }
    }
  }

  return result;
}
