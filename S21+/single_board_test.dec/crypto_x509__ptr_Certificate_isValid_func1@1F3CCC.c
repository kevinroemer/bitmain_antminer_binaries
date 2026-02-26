// crypto/x509.(*Certificate).isValid.func1
error_0 __gostk crypto_x509__ptr_Certificate_isValid_func1(int tag, _slice_uint8 data)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  string v5; // kr00_8
  signed __int32 v6; // r4
  string v7; // kr08_8
  signed __int32 cap; // r4
  string v9; // kr10_8
  signed __int32 v10; // r4
  string v11; // kr18_8
  signed __int32 v12; // r4
  string buf; // [sp+4h] [bp-A0h]
  string bufa; // [sp+4h] [bp-A0h]
  string bufb; // [sp+4h] [bp-A0h]
  string bufc; // [sp+4h] [bp-A0h]
  _slice_interface__0 nb; // [sp+Ch] [bp-98h]
  retval_1F1A84 n; // [sp+Ch] [bp-98h]
  _slice_interface__0 nc; // [sp+Ch] [bp-98h]
  _slice_interface__0 nd; // [sp+Ch] [bp-98h]
  retval_1DF908 na; // [sp+Ch] [bp-98h]
  _slice_interface__0 ne; // [sp+Ch] [bp-98h]
  string domain; // [sp+10h] [bp-94h]
  string domaina; // [sp+10h] [bp-94h]
  string domainb; // [sp+10h] [bp-94h]
  interface__0 parsedName; // [sp+20h] [bp-84h]
  interface__0 parsedNamea; // [sp+20h] [bp-84h]
  interface__0 parsedNameb; // [sp+20h] [bp-84h]
  interface__0 parsedNamec; // [sp+20h] [bp-84h]
  interface__0 permitted; // [sp+2Ch] [bp-78h]
  interface__0 permitteda; // [sp+2Ch] [bp-78h]
  interface__0 permittedb; // [sp+2Ch] [bp-78h]
  interface__0 permittedc; // [sp+2Ch] [bp-78h]
  interface__0 excluded; // [sp+34h] [bp-70h]
  interface__0 excludeda; // [sp+34h] [bp-70h]
  interface__0 excludedb; // [sp+34h] [bp-70h]
  interface__0 excludedc; // [sp+34h] [bp-70h]
  error_0 v38; // [sp+3Ch] [bp-68h]
  error_0 v39; // [sp+3Ch] [bp-68h]
  error_0 v40; // [sp+3Ch] [bp-68h]
  error_0 v41; // [sp+3Ch] [bp-68h]
  net_url_URL *uri; // [sp+54h] [bp-50h]
  crypto_x509_Certificate_0 *c; // [sp+64h] [bp-40h]
  void *v44; // [sp+6Ch] [bp-38h]
  void *v45; // [sp+6Ch] [bp-38h]
  void *v46; // [sp+6Ch] [bp-38h]
  void *v47; // [sp+70h] [bp-34h]
  void *v48; // [sp+70h] [bp-34h]
  void *v49; // [sp+70h] [bp-34h]
  void *v50; // [sp+70h] [bp-34h]
  const internal_abi_Type *v51; // [sp+84h] [bp-20h] BYREF
  void *v52; // [sp+88h] [bp-1Ch]
  crypto_x509_rfc2821Mailbox v; // [sp+8Ch] [bp-18h] BYREF
  int *v54; // [sp+9Ch] [bp-8h]
  int *count; // [sp+A0h] [bp-4h]
  crypto_x509_rfc2821Mailbox mailbox; // 0:^74.16 BYREF

  v4 = *(_DWORD *)(v3 + 8);
  count = *(int **)(v2 + 8);
  v54 = *(int **)(v2 + 12);
  c = *(crypto_x509_Certificate_0 **)(v2 + 4);
  if ( tag <= 2 )
  {
    if ( tag == 1 )
    {
      v7 = runtime_slicebytetostring(nullptr, data.array, data.len);
      n = crypto_x509_parseRFC2821Mailbox(v7);
      v = n.mailbox;
      if ( !n.ok )
      {
        v = n.mailbox;
        mailbox = n.mailbox;
        v51 = &RTYPE_crypto_x509_rfc2821Mailbox;
        v52 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_rfc2821Mailbox, &mailbox);
        bufa.str = (uint8 *)"x509: cannot parse rfc822Name %q";
        bufa.len = 32;
        nc.array = (interface__0 *)&v51;
        *(_QWORD *)&nc.len = 4294967297LL;
        return fmt_Errorf(bufa, nc);
      }

      v = n.mailbox;
      v48 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_rfc2821Mailbox, &v);
      v45 = runtime_convTslice((_slice_uint8)c->PermittedEmailAddresses);
      cap = c->ExcludedEmailAddresses.cap;
      domaina.str = (uint8 *)"email address";
      domaina.len = 13;
      parsedNamea._type = (internal_abi_Type *)&RTYPE_crypto_x509_rfc2821Mailbox;
      parsedNamea.data = v48;
      permitteda._type = (internal_abi_Type *)&RTYPE__slice_string;
      permitteda.data = v45;
      excludeda._type = (internal_abi_Type *)&RTYPE__slice_string;
      excludeda.data = runtime_convTslice((_slice_uint8)c->ExcludedEmailAddresses);
      v39 = crypto_x509__ptr_Certificate_checkNameConstraints(
              c,
              count,
              *v54,
              domaina,
              v7,
              parsedNamea,
              (funcinterface__comma_interface__bool_comma_error)&off_323778,
              permitteda,
              excludeda);
      if ( v39.tab )
      {
        return v39;
      }
    }

    else if ( tag == 2 )
    {
      v5 = runtime_slicebytetostring(nullptr, data.array, data.len);
      if ( !crypto_x509_domainToReverseLabels(v5).ok )
      {
        v51 = &RTYPE_string;
        v52 = runtime_convTstring(v5);
        buf.str = (uint8 *)"x509: cannot parse dnsName %q";
        buf.len = 29;
        nb.array = (interface__0 *)&v51;
        *(_QWORD *)&nb.len = 4294967297LL;
        return fmt_Errorf(buf, nb);
      }

      v47 = runtime_convTstring(v5);
      v44 = runtime_convTslice((_slice_uint8)c->PermittedDNSDomains);
      v6 = c->ExcludedDNSDomains.cap;
      domain.str = (uint8 *)"DNS name";
      domain.len = 8;
      parsedName._type = (internal_abi_Type *)&RTYPE_string;
      parsedName.data = v47;
      permitted._type = (internal_abi_Type *)&RTYPE__slice_string;
      permitted.data = v44;
      excluded._type = (internal_abi_Type *)&RTYPE__slice_string;
      excluded.data = runtime_convTslice((_slice_uint8)c->ExcludedDNSDomains);
      v38 = crypto_x509__ptr_Certificate_checkNameConstraints(
              c,
              count,
              *v54,
              domain,
              v5,
              parsedName,
              (funcinterface__comma_interface__bool_comma_error)&match,
              permitted,
              excluded);
      if ( v38.tab )
      {
        return v38;
      }
    }

    return 0;
  }

  if ( tag != 6 )
  {
    if ( tag == 7 )
    {
      if ( data.len != 4 && data.len != 16 )
      {
        v51 = &RTYPE__slice_uint8;
        v52 = runtime_convTslice(data);
        bufb.str = (uint8 *)"x509: internal error: IP SAN %x failed to parse";
        bufb.len = 47;
        nd.array = (interface__0 *)&v51;
        *(_QWORD *)&nd.len = 4294967297LL;
        return fmt_Errorf(bufb, nd);
      }

      v9 = net_IP_String((net_IP)data);
      v49 = runtime_convTslice(data);
      v46 = runtime_convTslice((_slice_uint8)c->PermittedIPRanges);
      v10 = c->ExcludedIPRanges.cap;
      domainb.str = (uint8 *)"IP address";
      domainb.len = 10;
      parsedNameb._type = (internal_abi_Type *)&RTYPE_net_IP;
      parsedNameb.data = v49;
      permittedb._type = &RTYPE__slice__ptr_net_IPNet;
      permittedb.data = v46;
      excludedb._type = &RTYPE__slice__ptr_net_IPNet;
      excludedb.data = runtime_convTslice((_slice_uint8)c->ExcludedIPRanges);
      v40 = crypto_x509__ptr_Certificate_checkNameConstraints(
              c,
              count,
              *v54,
              domainb,
              v9,
              parsedNameb,
              (funcinterface__comma_interface__bool_comma_error)&off_323784,
              permittedb,
              excludedb);
      if ( v40.tab )
      {
        return v40;
      }
    }

    return 0;
  }

  v11 = runtime_slicebytetostring(nullptr, data.array, data.len);
  na = net_url_Parse(v11);
  if ( na._r1.tab )
  {
    v51 = &RTYPE_string;
    v52 = runtime_convTstring(v11);
    bufc.str = (uint8 *)"x509: internal error: URI SAN %q failed to parse";
    bufc.len = 48;
    ne.array = (interface__0 *)&v51;
    *(_QWORD *)&ne.len = 4294967297LL;
    return fmt_Errorf(bufc, ne);
  }
  else
  {
    uri = na._r0;
    v50 = runtime_convTslice((_slice_uint8)c->PermittedURIDomains);
    v12 = c->ExcludedURIDomains.cap;
    parsedNamec._type = (internal_abi_Type *)&RTYPE__ptr_net_url_URL;
    parsedNamec.data = uri;
    permittedc._type = (internal_abi_Type *)&RTYPE__slice_string;
    permittedc.data = v50;
    excludedc._type = (internal_abi_Type *)&RTYPE__slice_string;
    excludedc.data = runtime_convTslice((_slice_uint8)c->ExcludedURIDomains);
    v41 = crypto_x509__ptr_Certificate_checkNameConstraints(
            c,
            count,
            *v54,
            (string)(*(unsigned int *)"\x95\x8A0" | 0x300000000LL),
            v11,
            parsedNamec,
            (funcinterface__comma_interface__bool_comma_error)&off_323780,
            permittedc,
            excludedc);
    if ( !v41.tab )
    {
      return 0;
    }

    return v41;
  }
}
