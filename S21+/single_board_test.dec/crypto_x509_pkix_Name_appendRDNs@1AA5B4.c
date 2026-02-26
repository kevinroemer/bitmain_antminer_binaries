// crypto/x509/pkix.Name.appendRDNs
crypto_x509_pkix_RDNSequence_0 __gostk crypto_x509_pkix_Name_appendRDNs(
        crypto_x509_pkix_Name_0 n,
        crypto_x509_pkix_RDNSequence_0 in,
        _slice_string values,
        encoding_asn1_ObjectIdentifier oid)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  signed __int32 len; // r0
  int j; // r4
  bool v9; // cc
  int k; // r1
  crypto_x509_pkix_AttributeTypeAndValue_0 *v11; // r0
  signed __int32 m; // r1
  signed __int32 v13; // r2
  int v14; // r5
  uint8 *str; // r7
  __int32 v16; // r4
  void *v17; // r0
  crypto_x509_pkix_AttributeTypeAndValue_0 *v18; // r2
  int v19; // r1
  int cap; // r3
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *array; // r4
  int v22; // r5
  char *v23; // r6
  runtime_slice v24; // [sp+18h] [bp-30h]
  int i; // [sp+28h] [bp-20h]
  int v26; // [sp+2Ch] [bp-1Ch]
  int v27; // [sp+30h] [bp-18h]
  crypto_x509_pkix_AttributeTypeAndValue_0 *v28; // [sp+40h] [bp-8h]
  crypto_x509_pkix_AttributeTypeAndValue_0 *v29; // [sp+44h] [bp-4h]
  crypto_x509_pkix_RDNSequence_0 result; // [sp+ECh] [bp+A4h]

  v6 = *(_DWORD *)(v5 + 8);
  len = values.len;
  if ( !values.len )
  {
    return in;
  }

  for ( j = n.ExtraNames.len; ; --j )
  {
    v9 = j <= 0;
    if ( j <= 0 )
    {
      break;
    }

    ((void (*)(void))loc_8F0AC)();
    if ( oid.len == v27 )
    {
      for ( k = 0; k < v27; ++k )
      {
        v4 = *(_DWORD **)(v26 + 4 * k);
        if ( (_DWORD *)oid.array[k] != v4 )
        {
          goto LABEL_xA600;
        }
      }

      v9 = j <= 0;
      len = values.len;
      break;
    }

LABEL_xA600:
    len = values.len;
  }

  if ( !v9 )
  {
    return in;
  }

  v11 = (crypto_x509_pkix_AttributeTypeAndValue_0 *)runtime_makeslice(
                                                      (internal_abi_Type *)&RTYPE_crypto_x509_pkix_AttributeTypeAndValue,
                                                      len,
                                                      len);
  v29 = v11;
  for ( m = 0; ; m = i + 1 )
  {
    v13 = values.len;
    if ( values.len <= m )
    {
      break;
    }

    i = m;
    v14 = m;
    v28 = &v11[m];
    str = values.array[m].str;
    v16 = values.array[m].len;
    v4 = (_DWORD *)oid.len;
    v28->Type.len = oid.len;
    v28->Type.cap = oid.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)oid.len = oid.array;
      *(_DWORD *)(oid.len + 4) = v11[v14].Type.array;
    }

    v11[v14].Type.array = oid.array;
    v17 = runtime_convTstring((string)__PAIR64__(v16, (unsigned int)str));
    v18 = v28;
    v28->Value._type = (internal_abi_Type *)&RTYPE_string;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)oid.len = v17;
      *(_DWORD *)(oid.len + 4) = v18->Value.data;
    }

    v18->Value.data = v17;
    v11 = v29;
  }

  v19 = in.len + 1;
  cap = in.cap;
  if ( in.cap < (unsigned int)(in.len + 1) )
  {
    v24 = runtime_growslice(
            in.array,
            in.len + 1,
            in.cap,
            1,
            (internal_abi_Type *)&RTYPE_crypto_x509_pkix_RelativeDistinguishedNameSET);
    v19 = v24.len;
    array = (crypto_x509_pkix_RelativeDistinguishedNameSET_0 *)v24.array;
    cap = v24.cap;
    v11 = v29;
    v13 = values.len;
  }
  else
  {
    array = in.array;
  }

  v22 = 12 * v19 - 12;
  v23 = (char *)array + v22;
  *((_DWORD *)v23 + 1) = v13;
  *((_DWORD *)v23 + 2) = v13;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = v11;
    v4[1] = *(crypto_x509_pkix_AttributeTypeAndValue_0 **)((char *)&array->array + v22);
  }

  *(crypto_x509_pkix_AttributeTypeAndValue_0 **)((char *)&array->array + v22) = v11;
  result.array = array;
  result.len = v19;
  result.cap = cap;
  return result;
}
