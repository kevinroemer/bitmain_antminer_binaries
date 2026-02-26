// crypto/x509.alreadyInChain
bool __gostk crypto_x509_alreadyInChain(
        crypto_x509_Certificate_0 *candidate,
        _slice__ptr_crypto_x509_Certificate_0 chain)
{
  int v2; // r10
  int v3; // r1
  crypto_x509_Certificate_0 *v4; // r0
  crypto_x509_pkix_Extension *array; // r3
  signed __int32 i; // r4
  signed __int32 len; // r3
  signed __int32 j; // r1
  crypto_x509_pkix_Extension *v9; // r1
  int v10; // r2
  crypto_x509_Certificate_0 **v11; // r3
  int k; // r4
  crypto_x509_Certificate_0 *v13; // r5
  int v14; // r6
  internal_abi_Type *type; // r6
  crypto_x509_pkix_Extension *v16; // r3
  int m; // r0
  crypto_x509_pkix_Extension *v18; // r0
  signed __int32 v19; // r3
  signed __int32 n; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-48h]
  internal_abi_Type *typa; // [sp+4h] [bp-48h]
  crypto_x509_pkix_Extension *dst; // [sp+8h] [bp-44h]
  uint8 *dstb; // [sp+8h] [bp-44h]
  crypto_x509_pkix_Extension *dsta; // [sp+8h] [bp-44h]
  uint8 *dstc; // [sp+8h] [bp-44h]
  internal_abi_ITab *src; // [sp+Ch] [bp-40h]
  unsigned __int8 v28; // [sp+10h] [bp-3Ch]
  int v29; // [sp+14h] [bp-38h]
  crypto_x509_pkix_Extension *certSAN; // [sp+1Ch] [bp-30h]
  crypto_x509_pkix_Extension *candidateSAN; // [sp+24h] [bp-28h]
  crypto_x509_pkix_Extension *candidateSANa; // [sp+24h] [bp-28h]
  void *data; // [sp+28h] [bp-24h]
  crypto_x509_pkix_Extension *v34; // [sp+2Ch] [bp-20h]
  crypto_x509_pkix_Extension *v35; // [sp+2Ch] [bp-20h]
  _BYTE v36[28]; // [sp+30h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = candidate;
  array = candidate->Extensions.array;
  for ( i = candidate->Extensions.len; ; --i )
  {
    if ( i <= 0 )
    {
      v9 = nullptr;
      goto LABEL_xCCC;
    }

    v34 = array;
    ((void (*)(void))loc_8F09C)();
    dst = (crypto_x509_pkix_Extension *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_pkix_Extension);
    candidateSAN = dst;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_x509_pkix_Extension, dst, v36);
    }

    ((void (*)(void))loc_8F09C)();
    len = candidateSAN->Id.len;
    if ( len == crypto_x509_oidExtensionSubjectAltName.len )
    {
      break;
    }

LABEL_xC24:
    array = v34 + 1;
    v4 = candidate;
  }

  for ( j = 0; j < len; ++j )
  {
    if ( crypto_x509_oidExtensionSubjectAltName.array[j] != candidateSAN->Id.array[j] )
    {
      goto LABEL_xC24;
    }
  }

  v4 = candidate;
  v9 = candidateSAN;

LABEL_xCCC:
  candidateSANa = v9;
  v10 = chain.len;
  v11 = chain.array;
  for ( k = 0; ; ++k )
  {
    if ( v10 <= k )
    {
      return 0;
    }

    v13 = v11[k];
    if ( v13->RawSubject.len == v4->RawSubject.len )
    {
      typ = (internal_abi_Type *)v4->RawSubject.array;
      dstb = v13->RawSubject.array;
      runtime_memequal();
      v10 = chain.len;
      v11 = chain.array;
      v14 = v28;
      v4 = candidate;
    }
    else
    {
      v14 = 0;
    }

    if ( !v14 )
    {
      continue;
    }

    type = v4->PublicKey._type;
    if ( !type )
    {
      runtime_panicnildottype((internal_abi_Type *)&RTYPE_crypto_x509_pubKeyEqual);
    }

    data = v4->PublicKey.data;
    src = runtime_typeAssert(&crypto_x509__typeAssert_0, type);
    v28 = ((int (__gostk *)(void *, internal_abi_Type *, void *))src->Fun[0])(
            data,
            v13->PublicKey._type,
            v13->PublicKey.data);
    if ( !v28 )
    {
      v4 = candidate;
      v10 = chain.len;
      v11 = chain.array;
      continue;
    }

    v16 = v13->Extensions.array;
    for ( m = v13->Extensions.len; ; m = v29 - 1 )
    {
      if ( m <= 0 )
      {
        v18 = nullptr;
        goto LABEL_xE80;
      }

      v29 = m;
      v35 = v16;
      ((void (*)(void))loc_8F09C)();
      dsta = (crypto_x509_pkix_Extension *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_pkix_Extension);
      certSAN = dsta;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_x509_pkix_Extension, dsta, v36);
      }

      ((void (*)(void))loc_8F09C)();
      v18 = certSAN;
      v19 = certSAN->Id.len;
      if ( v19 == crypto_x509_oidExtensionSubjectAltName.len )
      {
        break;
      }

LABEL_xDDC:
      v16 = v35 + 1;
    }

    for ( n = 0; n < v19; ++n )
    {
      if ( crypto_x509_oidExtensionSubjectAltName.array[n] != certSAN->Id.array[n] )
      {
        goto LABEL_xDDC;
      }
    }

LABEL_xE80:
    if ( !candidateSANa )
    {
      break;
    }

    if ( !v18 )
    {
      return 0;
    }

    if ( candidateSANa->Value.len == v18->Value.len )
    {
      typa = (internal_abi_Type *)candidateSANa->Value.array;
      dstc = v18->Value.array;
      runtime_memequal();
      return 1;
    }

    v4 = candidate;
    v10 = chain.len;
    v11 = chain.array;
  }

  return !v18;
}
