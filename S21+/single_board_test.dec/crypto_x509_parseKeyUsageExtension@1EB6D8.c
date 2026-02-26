// crypto/x509.parseKeyUsageExtension
retval_1EB6D8 __gostk crypto_x509_parseKeyUsageExtension(vendor_golang_org_x_crypto_cryptobyte_String der)
{
  int v1; // r10
  int v2; // r1
  signed __int32 v3; // r0
  int v4; // r1
  int v5; // r2
  unsigned int v6; // r3
  int v7; // r2
  int v8; // r3
  encoding_asn1_BitString *out; // [sp+8h] [bp-18h]
  encoding_asn1_BitString usageBits; // [sp+10h] [bp-10h] BYREF
  retval_1EB6D8 result; // [sp+30h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  memset(&usageBits, 0, sizeof(usageBits));
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1BitString(&der, &usageBits) )
  {
    v3 = 0;
    v4 = 0;
    while ( v3 < 9 )
    {
      if ( v3 < usageBits.BitLength )
      {
        if ( usageBits.Bytes.len <= (unsigned int)(v3 >> 3) )
        {
          runtime_panicIndex();
        }

        v6 = 7 - (v3 - (v3 & 0xFFFFFFF8));
        v7 = usageBits.Bytes.array[v3 >> 3] >> v6;
        if ( v6 >= 256 )
        {
          LOBYTE(v7) = 0;
        }

        v5 = v7 & 1;
      }
      else
      {
        v5 = 0;
      }

      if ( v5 )
      {
        v8 = 1 << v3;
        if ( (unsigned int)v3 >= 256 )
        {
          v8 = 0;
        }

        v4 |= v8;
      }

      ++v3;
    }

    result._r0 = v4;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    out = (encoding_asn1_BitString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    out->Bytes.len = 23;
    out->Bytes.array = (uint8 *)"x509: invalid key usage";
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = out;
  }

  return result;
}
