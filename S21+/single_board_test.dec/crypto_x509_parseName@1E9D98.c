// crypto/x509.parseName
retval_1E9D98 __gostk crypto_x509_parseName(vendor_golang_org_x_crypto_cryptobyte_String raw)
{
  crypto_x509_pkix_AttributeTypeAndValue_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_x509_pkix_RDNSequence *p_crypto_x509_pkix_RDNSequence; // r0
  int v5; // r0
  crypto_x509_pkix_AttributeTypeAndValue_0 *v6; // r1
  int i; // r2
  crypto_x509_pkix_RDNSequence *v8; // r3
  unsigned int v9; // r4
  unsigned int v10; // r5
  crypto_x509_pkix_RelativeDistinguishedNameSET_0 *v11; // r6
  crypto_x509_pkix_RelativeDistinguishedNameSET *v12; // r1
  int v13; // r2
  int v14; // r4
  char *v15; // r5
  crypto_x509_pkix_AttributeTypeAndValue_0 *v16; // r5
  int v17; // r3
  int len; // r0
  crypto_x509_pkix_AttributeTypeAndValue_0 *array; // r1
  int cap; // r2
  error_0 v21; // r0
  string s; // [sp+4h] [bp-8Ch]
  vendor_golang_org_x_crypto_cryptobyte_String *out; // [sp+8h] [bp-88h]
  vendor_golang_org_x_crypto_cryptobyte_String *outa; // [sp+8h] [bp-88h]
  vendor_golang_org_x_crypto_cryptobyte_String *outb; // [sp+8h] [bp-88h]
  vendor_golang_org_x_crypto_cryptobyte_String *outc; // [sp+8h] [bp-88h]
  vendor_golang_org_x_crypto_cryptobyte_String *outd; // [sp+8h] [bp-88h]
  void *tag; // [sp+Ch] [bp-84h]
  _slice_interface__0 taga; // [sp+Ch] [bp-84h]
  retval_1E96A4 et; // [sp+14h] [bp-7Ch]
  runtime_slice v31; // [sp+18h] [bp-78h]
  runtime_slice v32; // [sp+18h] [bp-78h]
  unsigned __int8 outTag; // [sp+2Bh] [bp-65h] BYREF
  int rdnSet_len; // [sp+2Ch] [bp-64h]
  int rdnSet_cap; // [sp+30h] [bp-60h]
  internal_abi_ITab *err_tab; // [sp+34h] [bp-5Ch]
  int rdnSet_cap_0; // [sp+38h] [bp-58h]
  vendor_golang_org_x_crypto_cryptobyte_String set; // [sp+3Ch] [bp-54h] BYREF
  crypto_x509_pkix_AttributeTypeAndValue_0 *rdnSet_array; // [sp+48h] [bp-48h]
  vendor_golang_org_x_crypto_cryptobyte_String rawValue; // [sp+4Ch] [bp-44h] BYREF
  void *data; // [sp+58h] [bp-38h]
  crypto_x509_pkix_AttributeTypeAndValue_0 attr; // [sp+5Ch] [bp-34h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String atav; // [sp+70h] [bp-20h] BYREF
  crypto_x509_pkix_AttributeTypeAndValue_0 *v44; // [sp+7Ch] [bp-14h]
  crypto_x509_pkix_AttributeTypeAndValue_0 *rdnSet_array_0; // [sp+80h] [bp-10h]
  _ptr_internal_abi_Type Type; // [sp+84h] [bp-Ch] BYREF
  void *v47; // [sp+88h] [bp-8h]
  crypto_x509_pkix_RDNSequence_0 *v48; // [sp+8Ch] [bp-4h]
  retval_1E9D98 result; // [sp+A0h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&raw, &raw, 48u) )
  {
    p_crypto_x509_pkix_RDNSequence = (crypto_x509_pkix_RDNSequence *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_x509_pkix_RDNSequence);
    v48 = (crypto_x509_pkix_RDNSequence_0 *)p_crypto_x509_pkix_RDNSequence;
    p_crypto_x509_pkix_RDNSequence->array = nullptr;
    while ( raw.len )
    {
      memset(&set, 0, sizeof(set));
      if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&raw, &set, 49u) )
      {
        outa = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        outa->len = 25;
        outa->array = (uint8 *)"x509: invalid RDNSequence";
        result._r0 = nullptr;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = outa;
        return result;
      }

      v5 = 0;
      v6 = nullptr;
      for ( i = 0; ; i = rdnSet_len )
      {
        rdnSet_array = v6;
        rdnSet_len = i;
        rdnSet_cap = v5;
        if ( !set.len )
        {
          break;
        }

        memset(&atav, 0, sizeof(atav));
        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&set, &atav, 48u) )
        {
          outd = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          outd->len = 44;
          outd->array = (uint8 *)"x509: invalid RDNSequence: invalid attribute";
          result._r0 = nullptr;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = outd;
          return result;
        }

        ((void (__fastcall *)(_DWORD, crypto_x509_pkix_AttributeTypeAndValue_0 *))loc_8ECBC)(0, &attr);
        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1ObjectIdentifier(&atav, &attr.Type) )
        {
          outc = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          outc->len = 49;
          outc->array = (uint8 *)"x509: invalid RDNSequence: invalid attribute type";
          result._r0 = nullptr;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = outc;
          return result;
        }

        memset(&rawValue, 0, sizeof(rawValue));
        outTag = 0;
        if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1(&atav, &rawValue, &outTag, 1) )
        {
          outb = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          outb->len = 50;
          outb->array = (uint8 *)"x509: invalid RDNSequence: invalid attribute value";
          result._r0 = nullptr;
          result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result._r1.data = outb;
          return result;
        }

        et = crypto_x509_parseASN1String(outTag, (_slice_uint8)rawValue);
        err_tab = et._r1.tab;
        data = et._r1.data;
        tag = runtime_convTstring(et._r0);
        attr.Value._type = (internal_abi_Type *)&RTYPE_string;
        attr.Value.data = tag;
        if ( err_tab )
        {
          Type = nullptr;
          v47 = nullptr;
          Type = err_tab->Type;
          v47 = data;
          s.str = (uint8 *)"x509: invalid RDNSequence: invalid attribute value: %s";
          s.len = 54;
          taga.array = (interface__0 *)&Type;
          *(_QWORD *)&taga.len = 4294967297LL;
          v21 = fmt_Errorf(s, taga);
          result._r0 = nullptr;
          result._r1 = v21;
          return result;
        }

        len = rdnSet_len + 1;
        if ( rdnSet_cap < (unsigned int)(rdnSet_len + 1) )
        {
          v32 = runtime_growslice(
                  rdnSet_array,
                  rdnSet_len + 1,
                  rdnSet_cap,
                  1,
                  (internal_abi_Type *)&RTYPE_crypto_x509_pkix_AttributeTypeAndValue);
          array = (crypto_x509_pkix_AttributeTypeAndValue_0 *)v32.array;
          len = v32.len;
          cap = v32.cap;
        }
        else
        {
          array = rdnSet_array;
          cap = rdnSet_cap;
        }

        rdnSet_len = len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          rdnSet_array_0 = array;
          rdnSet_cap_0 = cap;
          v44 = &array[len - 1];
          runtime_wbMove((internal_abi_Type *)&RTYPE_crypto_x509_pkix_AttributeTypeAndValue, v44, &attr);
          array = rdnSet_array_0;
        }

        v16 = array;
        ((void (*)(void))loc_8F0AC)();
        v5 = v17;
        v6 = v16;
      }

      v8 = (crypto_x509_pkix_RDNSequence *)v48;
      v9 = v48->cap;
      v10 = v48->len + 1;
      v11 = v48->array;
      if ( v9 < v10 )
      {
        v31 = runtime_growslice(
                v48->array,
                v10,
                v9,
                1,
                (internal_abi_Type *)&RTYPE_crypto_x509_pkix_RelativeDistinguishedNameSET);
        v12 = (crypto_x509_pkix_RelativeDistinguishedNameSET *)v31.array;
        v13 = v31.len;
        v8 = (crypto_x509_pkix_RDNSequence *)v48;
        v48->cap = v31.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = (crypto_x509_pkix_AttributeTypeAndValue_0 *)v12;
          v1[1] = (crypto_x509_pkix_AttributeTypeAndValue_0 *)v8->array;
        }

        v8->array = v12;
        v5 = rdnSet_cap;
        v10 = v13;
        v11 = (crypto_x509_pkix_RelativeDistinguishedNameSET_0 *)v12;
        v6 = rdnSet_array;
        i = rdnSet_len;
      }

      v8->len = v10;
      v14 = 12 * v10 - 12;
      v15 = (char *)v11 + v14;
      *((_DWORD *)v15 + 1) = i;
      *((_DWORD *)v15 + 2) = v5;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v6;
        v1[1] = *(crypto_x509_pkix_AttributeTypeAndValue_0 **)((char *)&v11->array + v14);
      }

      *(crypto_x509_pkix_AttributeTypeAndValue_0 **)((char *)&v11->array + v14) = v6;
      p_crypto_x509_pkix_RDNSequence = v8;
    }

    result._r0 = (crypto_x509_pkix_RDNSequence_0 *)p_crypto_x509_pkix_RDNSequence;
    result._r1 = 0;
  }
  else
  {
    out = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    out->len = 25;
    out->array = (uint8 *)"x509: invalid RDNSequence";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = out;
  }

  return result;
}
