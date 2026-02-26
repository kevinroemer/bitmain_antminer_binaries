// crypto/x509.checkChainForKeyUsage
bool __gostk crypto_x509_checkChainForKeyUsage(
        _slice__ptr_crypto_x509_Certificate_0 chain,
        _slice_crypto_x509_ExtKeyUsage keyUsages)
{
  int v2; // r10
  int v3; // r1
  int v4; // r2
  crypto_x509_Certificate_0 **array; // r3
  signed __int32 len; // r4
  crypto_x509_Certificate_0 *v7; // r5
  signed __int32 v8; // r6
  signed __int32 i; // r8
  signed __int32 j; // r7
  int v11; // r8
  signed __int32 k; // lr
  _DWORD *v13; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v13 = runtime_mallocgc(4 * keyUsages.len, nullptr, 0);
  runtime_memmove();
  if ( !chain.len )
  {
    return 0;
  }

  v4 = chain.len - 1;
  array = chain.array;
  len = keyUsages.len;
  while ( v4 >= 0 )
  {
    if ( chain.len <= (unsigned int)v4 )
    {
      runtime_panicIndex();
    }

    v7 = array[v4];
    v8 = v7->ExtKeyUsage.len;
    if ( v8 || v7->UnknownExtKeyUsage.len )
    {
      for ( i = 0; i < v8; ++i )
      {
        if ( !v7->ExtKeyUsage.array[i] )
        {
          goto LABEL_x628;
        }
      }

      for ( j = 0; keyUsages.len > j; ++j )
      {
        v11 = v13[j];
        if ( v11 != -1 )
        {
          for ( k = 0; k < v7->ExtKeyUsage.len; ++k )
          {
            if ( v7->ExtKeyUsage.array[k] == v11 )
            {
              array = chain.array;
              goto LABEL_x6A8;
            }

            array = chain.array;
          }

          v13[j] = -1;
          if ( len != 1 )
          {
            --len;
            continue;
          }

          return 0;
        }

LABEL_x6A8:
        ;
      }
    }

LABEL_x628:
    --v4;
  }

  return 1;
}
