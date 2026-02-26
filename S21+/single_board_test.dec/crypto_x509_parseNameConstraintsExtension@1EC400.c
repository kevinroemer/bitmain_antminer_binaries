// crypto/x509.parseNameConstraintsExtension
// local variable allocation has failed, the output may be wrong!
retval_1EC400 __gostk crypto_x509_parseNameConstraintsExtension(
        crypto_x509_Certificate_0 *out,
        crypto_x509_pkix_Extension e)
{
  int v2; // r10
  int v3; // r1
  _BOOL4 v4; // r0
  string *array; // r2
  _ptr_net_IPNet *v6; // r3
  signed __int32 len; // r8
  signed __int32 v8; // r12
  signed __int32 cap; // lr
  signed __int32 v10; // r0
  string *v11; // r2
  _ptr_net_IPNet *v12; // r3
  signed __int32 v13; // r8
  signed __int32 v14; // r12
  signed __int32 v15; // lr
  signed __int32 v16; // r0
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-90h]
  errors_errorString *v18; // [sp+8h] [bp-90h]
  retval_1EC868 v19; // [sp+10h] [bp-88h]
  bool outPresent; // [sp+4Ah] [bp-4Eh] BYREF
  bool v21; // [sp+4Bh] [bp-4Dh] BYREF
  signed __int32 v22; // [sp+4Ch] [bp-4Ch]
  signed __int32 v23; // [sp+50h] [bp-48h]
  internal_abi_ITab *tab; // [sp+54h] [bp-44h]
  vendor_golang_org_x_crypto_cryptobyte_String toplevel; // [sp+58h] [bp-40h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String permitted; // [sp+64h] [bp-34h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String outer; // [sp+70h] [bp-28h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String excluded; // [sp+7Ch] [bp-1Ch] BYREF
  void *data; // [sp+88h] [bp-10h]
  string *v30; // [sp+8Ch] [bp-Ch]
  retval_1EC868 (__gostk *v31)(vendor_golang_org_x_crypto_cryptobyte_String); // [sp+90h] [bp-8h]
  retval_1EC400 *p_result; // [sp+94h] [bp-4h]
  retval_1EC400 result; // [sp+BCh] [bp+24h] OVERLAPPED BYREF

  v3 = *(_DWORD *)(v2 + 8);
  result.unhandled = 0;
  outer = (vendor_golang_org_x_crypto_cryptobyte_String)e.Value;
  memset(&toplevel, 0, sizeof(toplevel));
  memset(&permitted, 0, sizeof(permitted));
  memset(&excluded, 0, sizeof(excluded));
  outPresent = 0;
  v21 = 0;
  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(&outer, &toplevel, 48u) )
  {
    if ( outer.len )
    {
      v4 = 1;
    }
    else
    {
      v4 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadOptionalASN1(&toplevel, &permitted, &outPresent, 160u)
        || !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadOptionalASN1(&toplevel, &excluded, &v21, 161u);
    }
  }
  else
  {
    v4 = 1;
  }

  if ( v4 || toplevel.len )
  {
    v18 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v18->s.len = 39;
    v18->s.str = (uint8 *)"x509: invalid NameConstraints extension";
    result.unhandled = 0;
    result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.err.data = v18;
  }

  else if ( (outPresent || v21) && (permitted.len || excluded.len) )
  {
    v31 = crypto_x509_parseNameConstraintsExtension_func1;
    p_result = &result;
    v19 = crypto_x509_parseNameConstraintsExtension_func1(permitted);
    array = v19.dnsNames.array;
    v6 = v19.ips.array;
    v30 = v19.uriDomains.array;
    tab = v19.err.tab;
    len = v19.ips.len;
    v8 = v19.emails.len;
    cap = v19.emails.cap;
    data = v19.err.data;
    out->PermittedDNSDomains.len = v19.dnsNames.len;
    out->PermittedDNSDomains.cap = v19.dnsNames.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v23 = v19.emails.cap;
      v22 = v19.emails.len;
      runtime_gcWriteBarrier8();
      *(_DWORD *)v19.ips.len = array;
      *(_DWORD *)(v19.ips.len + 4) = out->PermittedDNSDomains.array;
      *(_DWORD *)(v19.ips.len + 8) = v6;
      *(_DWORD *)(v19.ips.len + 12) = out->PermittedIPRanges.array;
      *(_DWORD *)(v19.ips.len + 16) = v19.emails.array;
      *(_DWORD *)(v19.ips.len + 20) = out->PermittedEmailAddresses.array;
      *(_DWORD *)(v19.ips.len + 24) = v30;
      *(_DWORD *)(v19.ips.len + 28) = out->PermittedURIDomains.array;
      len = v10;
      v8 = v22;
      cap = v23;
    }

    out->PermittedDNSDomains.array = array;
    out->PermittedIPRanges.len = len;
    out->PermittedIPRanges.cap = v19.ips.cap;
    out->PermittedIPRanges.array = v6;
    out->PermittedEmailAddresses.len = v8;
    out->PermittedEmailAddresses.cap = cap;
    out->PermittedEmailAddresses.array = v19.emails.array;
    out->PermittedURIDomains.len = v19.uriDomains.len;
    out->PermittedURIDomains.cap = v19.uriDomains.cap;
    out->PermittedURIDomains.array = v30;
    if ( tab )
    {
      result.unhandled = 0;
      result.err.tab = tab;
      result.err.data = data;
    }
    else
    {
      v11 = (string *)((int (__gostk *)(uint8 *, int, int))v31)(excluded.array, excluded.len, excluded.cap);
      v12 = v19.ips.array;
      v30 = v19.uriDomains.array;
      tab = v19.err.tab;
      v13 = v19.ips.len;
      v14 = v19.emails.len;
      v15 = v19.emails.cap;
      data = v19.err.data;
      out->ExcludedDNSDomains.len = v19.dnsNames.len;
      out->ExcludedDNSDomains.cap = v19.dnsNames.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v23 = v19.emails.cap;
        v22 = v19.emails.len;
        runtime_gcWriteBarrier8();
        *(_DWORD *)v19.ips.len = v11;
        *(_DWORD *)(v19.ips.len + 4) = out->ExcludedDNSDomains.array;
        *(_DWORD *)(v19.ips.len + 8) = v12;
        *(_DWORD *)(v19.ips.len + 12) = out->ExcludedIPRanges.array;
        *(_DWORD *)(v19.ips.len + 16) = v19.emails.array;
        *(_DWORD *)(v19.ips.len + 20) = out->ExcludedEmailAddresses.array;
        *(_DWORD *)(v19.ips.len + 24) = v30;
        *(_DWORD *)(v19.ips.len + 28) = out->ExcludedURIDomains.array;
        v13 = v16;
        v14 = v22;
        v15 = v23;
      }

      out->ExcludedDNSDomains.array = v11;
      out->ExcludedIPRanges.len = v13;
      out->ExcludedIPRanges.cap = v19.ips.cap;
      out->ExcludedIPRanges.array = v12;
      out->ExcludedEmailAddresses.len = v14;
      out->ExcludedEmailAddresses.cap = v15;
      out->ExcludedEmailAddresses.array = v19.emails.array;
      out->ExcludedURIDomains.len = v19.uriDomains.len;
      out->ExcludedURIDomains.cap = v19.uriDomains.cap;
      out->ExcludedURIDomains.array = v30;
      if ( tab )
      {
        result.unhandled = 0;
        result.err.tab = tab;
        result.err.data = data;
      }
      else
      {
        out->PermittedDNSDomainsCritical = e.Critical;
        result.err.tab = nullptr;
        result.err.data = nullptr;
      }
    }
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 38;
    p_errors_errorString->s.str = (uint8 *)"x509: empty name constraints extension";
    result.unhandled = 0;
    result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.err.data = p_errors_errorString;
  }

  return result;
}
