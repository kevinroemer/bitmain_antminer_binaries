// crypto/ecdsa.parseSignature
// local variable allocation has failed, the output may be wrong!
retval_19A8DC __gostk crypto_ecdsa_parseSignature(_slice_uint8 sig)
{
  int v1; // r10
  int v2; // r1
  _BOOL4 v3; // r0
  interface__0 out; // [sp+8h] [bp-24h]
  interface__0 outa; // [sp+8h] [bp-24h]
  vendor_golang_org_x_crypto_cryptobyte_String *outb; // [sp+8h] [bp-24h]
  vendor_golang_org_x_crypto_cryptobyte_String input; // [sp+14h] [bp-18h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String inner; // [sp+20h] [bp-Ch] BYREF
  retval_19A8DC r; // [sp+3Ch] [bp+10h] OVERLAPPED BYREF

  v2 = *(_DWORD *)(v1 + 8);
  memset(&r, 0, 24);
  memset(&inner, 0, sizeof(inner));
  input = (vendor_golang_org_x_crypto_cryptobyte_String)sig;
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&input, &inner, 48u) )
  {
    if ( input.len )
    {
      v3 = 1;
    }
    else
    {
      out._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
      out.data = &r;
      if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&inner, out) )
      {
        outa._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
        outa.data = &r.s;
        v3 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Integer(&inner, outa);
      }
      else
      {
        v3 = 1;
      }
    }
  }
  else
  {
    v3 = 1;
  }

  if ( v3 || inner.len )
  {
    outb = (vendor_golang_org_x_crypto_cryptobyte_String *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    outb->len = 13;
    outb->array = (uint8 *)"invalid ASN.1";
    memset(&r, 0, 24);
    r.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    r.err.data = outb;
  }
  else
  {
    r.err.tab = nullptr;
    r.err.data = nullptr;
  }

  return r;
}
