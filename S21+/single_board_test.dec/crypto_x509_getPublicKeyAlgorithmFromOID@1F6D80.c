// crypto/x509.getPublicKeyAlgorithmFromOID
int __gostk crypto_x509_getPublicKeyAlgorithmFromOID(encoding_asn1_ObjectIdentifier oid)
{
  signed __int32 *array; // r2
  signed __int32 i; // r3
  signed __int32 j; // r3
  signed __int32 k; // r3
  signed __int32 m; // r3

  if ( oid.len == crypto_x509_oidPublicKeyRSA.len )
  {
    array = oid.array;
    for ( i = 0; oid.len > i; ++i )
    {
      if ( crypto_x509_oidPublicKeyRSA.array[i] != oid.array[i] )
      {
        goto LABEL_xDCC;
      }
    }

    return 1;
  }
  else
  {
    array = oid.array;

LABEL_xDCC:
    if ( oid.len == crypto_x509_oidPublicKeyDSA.len )
    {
      for ( j = 0; oid.len > j; ++j )
      {
        if ( crypto_x509_oidPublicKeyDSA.array[j] != array[j] )
        {
          goto LABEL_xE14;
        }
      }

      return 2;
    }
    else
    {
LABEL_xE14:
      if ( oid.len == crypto_x509_oidPublicKeyECDSA.len )
      {
        for ( k = 0; oid.len > k; ++k )
        {
          if ( crypto_x509_oidPublicKeyECDSA.array[k] != array[k] )
          {
            goto LABEL_xE5C;
          }
        }

        return 3;
      }
      else
      {
LABEL_xE5C:
        if ( oid.len == crypto_x509_oidPublicKeyEd25519.len )
        {
          for ( m = 0; oid.len > m; ++m )
          {
            if ( crypto_x509_oidPublicKeyEd25519.array[m] != array[m] )
            {
              return 0;
            }
          }

          return 4;
        }
        else
        {
          return 0;
        }
      }
    }
  }
}
