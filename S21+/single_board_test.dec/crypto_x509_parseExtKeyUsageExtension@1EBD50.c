// crypto/x509.parseExtKeyUsageExtension
retval_1EBD50 __gostk crypto_x509_parseExtKeyUsageExtension(vendor_golang_org_x_crypto_cryptobyte_String der)
{
  signed __int32 **v1; // r8
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r0
  crypto_x509_ExtKeyUsage *v5; // r1
  signed __int32 v6; // r2
  signed __int32 v7; // r3
  encoding_asn1_ObjectIdentifier *v8; // r4
  signed __int32 v9; // r5
  signed __int32 v10; // r6
  _crypto_x509_extKeyUsage_crypto_x509_ExtKeyUsage_crypto_x509_oid_encoding_asn1_ObjectIdentifier_ *array; // r0
  int i; // r3
  int v13; // r0
  int v14; // r1
  int v15; // r2
  crypto_x509_ExtKeyUsage *v16; // r3
  int len; // r0
  signed __int32 v18; // r4
  encoding_asn1_ObjectIdentifier *v19; // r5
  int cap; // r3
  signed __int32 v21; // r5
  int v22; // r1
  char *v23; // r6
  signed __int32 *v24; // r7
  bool v25; // cc
  signed __int32 j; // r6
  vendor_golang_org_x_crypto_cryptobyte_String *out; // [sp+8h] [bp-48h]
  vendor_golang_org_x_crypto_cryptobyte_String *outa; // [sp+8h] [bp-48h]
  runtime_slice v29; // [sp+18h] [bp-38h]
  runtime_slice v30; // [sp+18h] [bp-38h]
  unsigned __int32 unknownUsages_cap; // [sp+2Ch] [bp-24h]
  signed __int32 extKeyUsages_len; // [sp+30h] [bp-20h]
  unsigned __int32 extKeyUsages_cap; // [sp+34h] [bp-1Ch]
  int extKeyUsage; // [sp+38h] [bp-18h]
  encoding_asn1_ObjectIdentifier *unknownUsages_array; // [sp+3Ch] [bp-14h]
  crypto_x509_ExtKeyUsage *extKeyUsages_array; // [sp+40h] [bp-10h]
  encoding_asn1_ObjectIdentifier eku; // [sp+44h] [bp-Ch] BYREF
  retval_1EBD50 result; // [sp+60h] [bp+10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&der, &der, 48u) )
  {
    v4 = 0;
    v5 = nullptr;
    v6 = 0;
    v7 = 0;
    v8 = nullptr;
    v9 = 0;
    while ( der.len )
    {
      unknownUsages_array = v8;
      unknownUsages_cap = v7;
      extKeyUsages_array = v5;
      extKeyUsages_len = v6;
      extKeyUsages_cap = v4;
      memset(&eku, 0, sizeof(eku));
      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1ObjectIdentifier(&der, &eku) )
      {
        outa = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        outa->len = 33;
        outa->array = (uint8 *)"x509: invalid extended key usages";
        memset(&result, 0, 24);
        result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r2.data = outa;
        return result;
      }

      array = crypto_x509_extKeyUsageOIDs.array;
      for ( i = crypto_x509_extKeyUsageOIDs.len; ; --i )
      {
        v25 = i <= 0;
        if ( i <= 0 )
        {
          v13 = 0;
          goto LABEL_xBE88;
        }

        if ( array->oid.len == eku.len )
        {
          break;
        }

LABEL_xC030:
        ++array;
      }

      for ( j = 0; j < eku.len; ++j )
      {
        v1 = (signed __int32 **)array->oid.array[j];
        if ( v1 != (signed __int32 **)eku.array[j] )
        {
          goto LABEL_xC030;
        }
      }

      v13 = array->extKeyUsage;
      v25 = i <= 0;

LABEL_xBE88:
      if ( v25 )
      {
        len = v9 + 1;
        if ( unknownUsages_cap < v9 + 1 )
        {
          v30 = runtime_growslice(
                  v8,
                  v9 + 1,
                  unknownUsages_cap,
                  1,
                  (internal_abi_Type *)&RTYPE_encoding_asn1_ObjectIdentifier);
          v8 = (encoding_asn1_ObjectIdentifier *)v30.array;
          len = v30.len;
          cap = v30.cap;
        }
        else
        {
          cap = unknownUsages_cap;
        }

        v21 = eku.cap;
        v22 = 12 * len - 12;
        v23 = (char *)v8 + v22;
        v24 = eku.array;
        *((_DWORD *)v23 + 1) = eku.len;
        *((_DWORD *)v23 + 2) = v21;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v24;
          v1[1] = *(signed __int32 **)((char *)&v8->array + v22);
        }

        *(signed __int32 **)((char *)&v8->array + v22) = v24;
        v14 = extKeyUsages_len;
        v15 = extKeyUsages_cap;
        v19 = v8;
        v18 = cap;
        v16 = extKeyUsages_array;
      }
      else
      {
        v14 = extKeyUsages_len + 1;
        v15 = extKeyUsages_cap;
        if ( extKeyUsages_cap < extKeyUsages_len + 1 )
        {
          extKeyUsage = v13;
          v29 = runtime_growslice(
                  extKeyUsages_array,
                  extKeyUsages_len + 1,
                  extKeyUsages_cap,
                  1,
                  (internal_abi_Type *)&RTYPE_crypto_x509_ExtKeyUsage);
          v15 = v29.cap;
          v16 = (crypto_x509_ExtKeyUsage *)v29.array;
          v14 = v29.len;
          v13 = extKeyUsage;
        }
        else
        {
          v16 = extKeyUsages_array;
        }

        v16[v14 - 1] = v13;
        len = v9;
        v18 = unknownUsages_cap;
        v19 = unknownUsages_array;
      }

      v10 = len;
      v4 = v15;
      v6 = v14;
      v5 = v16;
      v7 = v18;
      v8 = v19;
      v9 = v10;
    }

    result._r0.array = v5;
    result._r0.len = v6;
    result._r0.cap = v4;
    result._r1.array = v8;
    result._r1.len = v9;
    result._r1.cap = v7;
    result._r2.tab = nullptr;
    result._r2.data = nullptr;
  }
  else
  {
    out = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    out->len = 33;
    out->array = (uint8 *)"x509: invalid extended key usages";
    memset(&result, 0, 24);
    result._r2.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r2.data = out;
  }

  return result;
}
