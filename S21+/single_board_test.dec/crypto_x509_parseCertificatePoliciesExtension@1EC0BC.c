// crypto/x509.parseCertificatePoliciesExtension
retval_1EC0BC __gostk crypto_x509_parseCertificatePoliciesExtension(vendor_golang_org_x_crypto_cryptobyte_String der)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r0
  crypto_x509_OID *v5; // r1
  signed __int32 v6; // r2
  uint8 *array; // r1
  int v8; // r0
  int len; // r2
  int cap; // r3
  int v11; // r2
  int v12; // r3
  int v13; // r0
  int v14; // r4
  crypto_x509_OID *v15; // r5
  int v16; // r6
  char *v17; // r7
  uint8 v18; // r4
  vendor_golang_org_x_crypto_cryptobyte_String *out; // [sp+8h] [bp-50h]
  vendor_golang_org_x_crypto_cryptobyte_String *outa; // [sp+8h] [bp-50h]
  runtime_slice v21; // [sp+18h] [bp-40h]
  int v22; // [sp+28h] [bp-30h]
  int v23; // [sp+2Ch] [bp-2Ch]
  signed __int32 v24; // [sp+30h] [bp-28h]
  unsigned int oldCap; // [sp+34h] [bp-24h]
  uint8 *v26; // [sp+38h] [bp-20h]
  crypto_x509_OID *oldPtr; // [sp+3Ch] [bp-1Ch]
  vendor_golang_org_x_crypto_cryptobyte_String cp; // [sp+40h] [bp-18h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String OIDBytes; // [sp+4Ch] [bp-Ch] BYREF
  retval_1EC0BC result; // [sp+68h] [bp+10h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&der, &der, 48u) )
  {
    v4 = 0;
    v5 = nullptr;
    v6 = 0;
    while ( 1 )
    {
      if ( !der.len )
      {
        result._r0.array = v5;
        result._r0.len = v6;
        result._r0.cap = v4;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        return result;
      }

      oldPtr = v5;
      v24 = v6;
      oldCap = v4;
      memset(&cp, 0, sizeof(cp));
      memset(&OIDBytes, 0, sizeof(OIDBytes));
      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&der, &cp, 48u)
        || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&cp, &OIDBytes, 6u) )
      {
        break;
      }

      if ( OIDBytes.len && (array = OIDBytes.array, (OIDBytes.array[OIDBytes.len - 1] & 0x80) == 0) )
      {
        v11 = 0;
        v12 = 0;
        while ( v11 < OIDBytes.len )
        {
          v18 = OIDBytes.array[v11];
          if ( v12 == v11 && v18 == 128 )
          {
            v8 = 0;
            array = nullptr;
            len = 0;
            cap = 0;
            goto LABEL_x248;
          }

          if ( (v18 & 0x80) == 0 )
          {
            v12 = v11 + 1;
          }

          ++v11;
        }

        cap = OIDBytes.cap;
        len = OIDBytes.len;
        v8 = 1;
      }
      else
      {
        v8 = 0;
        array = nullptr;
        len = 0;
        cap = 0;
      }

LABEL_x248:
      if ( !v8 )
      {
        break;
      }

      v13 = v24 + 1;
      v14 = oldCap;
      if ( oldCap < v24 + 1 )
      {
        v26 = array;
        v22 = len;
        v23 = cap;
        v21 = runtime_growslice(oldPtr, v24 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_crypto_x509_OID);
        v13 = v21.len;
        cap = v23;
        v15 = (crypto_x509_OID *)v21.array;
        v14 = v21.cap;
        array = v26;
        len = v22;
      }
      else
      {
        v15 = oldPtr;
      }

      v16 = 12 * v13 - 12;
      v17 = (char *)v15 + v16;
      *((_DWORD *)v17 + 1) = len;
      *((_DWORD *)v17 + 2) = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = array;
        v1[1] = *(uint8 **)((char *)&v15->der.array + v16);
      }

      *(uint8 **)((char *)&v15->der.array + v16) = array;
      v5 = v15;
      v6 = v13;
      v4 = v14;
    }

    outa = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    outa->len = 34;
    outa->array = (uint8 *)"x509: invalid certificate policies";
    memset(&result, 0, 12);
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = outa;
  }
  else
  {
    out = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    out->len = 34;
    out->array = (uint8 *)"x509: invalid certificate policies";
    memset(&result, 0, 12);
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = out;
  }

  return result;
}
