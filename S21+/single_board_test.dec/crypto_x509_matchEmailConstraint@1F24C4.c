// crypto/x509.matchEmailConstraint
retval_1F24C4 __gostk crypto_x509_matchEmailConstraint(crypto_x509_rfc2821Mailbox mailbox, string constraint)
{
  int v2; // r10
  int v3; // r1
  bool v4; // r0
  string s; // [sp+4h] [bp-2Ch]
  retval_1F1A84 substr; // [sp+Ch] [bp-24h]
  _slice_interface__0 substra; // [sp+Ch] [bp-24h]
  string v8; // [sp+24h] [bp-Ch] BYREF
  void *v9; // [sp+2Ch] [bp-4h]
  retval_1F24C4 result; // [sp+4Ch] [bp+1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( internal_stringslite_Index(constraint, (string)(*(unsigned int *)asc_1F2680 | 0x100000000LL)) < 0 )
  {
    return crypto_x509_matchDomainConstraint(mailbox.domain, constraint);
  }

  substr = crypto_x509_parseRFC2821Mailbox(constraint);
  if ( substr.ok )
  {
    if ( mailbox.local.len == substr.mailbox.local.len )
    {
      runtime_memequal();
      if ( LOBYTE(substr.mailbox.local.len) )
      {
        v4 = strings_EqualFold(mailbox.domain, substr.mailbox.domain);
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      v4 = 0;
    }

    result._r0 = v4;
    result._r1 = 0;
  }
  else
  {
    v8.len = (__int32)&RTYPE_string;
    v9 = runtime_convTstring(constraint);
    s.str = (uint8 *)"x509: internal error: cannot parse constraint %q";
    s.len = 48;
    substra.array = (interface__0 *)&v8.len;
    *(_QWORD *)&substra.len = 4294967297LL;
    result._r0 = 0;
    result._r1 = fmt_Errorf(s, substra);
  }

  return result;
}
