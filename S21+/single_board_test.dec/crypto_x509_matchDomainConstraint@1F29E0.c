// crypto/x509.matchDomainConstraint
retval_1F29E0 __gostk crypto_x509_matchDomainConstraint(string domain, string constraint)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r0
  __int32 v5; // r4
  signed __int32 v6; // r0
  string *v7; // r1
  signed __int32 v8; // r2
  __int32 v9; // r6
  string domaina; // [sp+4h] [bp-44h]
  string domainb; // [sp+4h] [bp-44h]
  retval_1F2108 a; // [sp+Ch] [bp-3Ch]
  retval_1F2108 aa; // [sp+Ch] [bp-3Ch]
  _slice_interface__0 ab; // [sp+Ch] [bp-3Ch]
  _slice_interface__0 ac; // [sp+Ch] [bp-3Ch]
  int i; // [sp+20h] [bp-28h]
  signed __int32 len; // [sp+24h] [bp-24h]
  signed __int32 v18; // [sp+28h] [bp-20h]
  int v19; // [sp+30h] [bp-18h]
  string *array; // [sp+34h] [bp-14h]
  string *v21; // [sp+38h] [bp-10h]
  uint8 *constraint_str_0; // [sp+3Ch] [bp-Ch]
  const internal_abi_Type *v23; // [sp+40h] [bp-8h] BYREF
  void *v24; // [sp+44h] [bp-4h]
  retval_1F29E0 result; // [sp+5Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( constraint.len )
  {
    a = crypto_x509_domainToReverseLabels(domain);
    if ( a.ok )
    {
      len = a.reverseLabels.len;
      array = a.reverseLabels.array;
      str = constraint.str;
      v19 = *constraint.str;
      if ( v19 == 46 )
      {
        str = &constraint.str[((1 - constraint.len) >> 31) & 1];
        v5 = constraint.len - 1;
      }
      else
      {
        v5 = constraint.len;
      }

      constraint_str_0 = str;
      aa = crypto_x509_domainToReverseLabels((string)__PAIR64__(v5, (unsigned int)str));
      if ( aa.ok )
      {
        v6 = aa.reverseLabels.len;
        if ( aa.reverseLabels.len > len || v19 == 46 && aa.reverseLabels.len == len )
        {
          result._r0 = 0;
          result._r1 = 0;
        }
        else
        {
          v18 = aa.reverseLabels.len;
          v7 = aa.reverseLabels.array;
          v21 = aa.reverseLabels.array;
          v8 = 0;
          while ( v8 < v6 )
          {
            i = v8;
            v9 = array[v8].len;
            if ( !strings_EqualFold(v7[v8], array[v8]) )
            {
              result._r0 = 0;
              result._r1 = 0;
              return result;
            }

            v8 = i + 1;
            v6 = v18;
            v7 = v21;
          }

          result._r0 = 1;
          result._r1 = 0;
        }
      }
      else
      {
        v23 = &RTYPE_string;
        v24 = runtime_convTstring((string)__PAIR64__(v5, (unsigned int)constraint_str_0));
        domaina.str = (uint8 *)"x509: internal error: cannot parse domain %q";
        domaina.len = 44;
        ab.array = (interface__0 *)&v23;
        *(_QWORD *)&ab.len = 4294967297LL;
        result._r0 = 0;
        result._r1 = fmt_Errorf(domaina, ab);
      }
    }
    else
    {
      v23 = &RTYPE_string;
      v24 = runtime_convTstring(domain);
      domainb.str = (uint8 *)"x509: internal error: cannot parse domain %q";
      domainb.len = 44;
      ac.array = (interface__0 *)&v23;
      *(_QWORD *)&ac.len = 4294967297LL;
      result._r0 = 0;
      result._r1 = fmt_Errorf(domainb, ac);
    }
  }
  else
  {
    result._r0 = 1;
    result._r1 = 0;
  }

  return result;
}
