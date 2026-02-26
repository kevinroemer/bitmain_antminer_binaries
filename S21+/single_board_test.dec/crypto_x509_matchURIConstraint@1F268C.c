// crypto/x509.matchURIConstraint
// local variable allocation has failed, the output may be wrong!
retval_1F268C __gostk crypto_x509_matchURIConstraint(net_url_URL *uri, string constraint)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r1
  __int32 v5; // r1
  int v6; // r0
  int v7; // r2
  uint8 *str; // r2
  string v9; // r2
  int v10; // r1
  int v11; // r0
  int v12; // r0
  string s; // [sp+4h] [bp-4Ch]
  const char *sa; // [sp+4h] [bp-4Ch]
  string s_4; // [sp+8h] [bp-48h]
  string s_4a; // [sp+8h] [bp-48h] OVERLAPPED
  retval_1CB134 substr; // [sp+Ch] [bp-44h]
  retval_1AC810 substra; // [sp+Ch] [bp-44h]
  void *substrb; // [sp+Ch] [bp-44h]
  _slice_interface__0 substrc; // [sp+Ch] [bp-44h]
  unsigned __int8 substr_4; // [sp+10h] [bp-40h]
  string substr_4a; // [sp+10h] [bp-40h]
  __int32 v23; // [sp+28h] [bp-28h]
  int v24; // [sp+28h] [bp-28h]
  string domain; // [sp+30h] [bp-20h] BYREF
  const internal_abi_Type *v26; // [sp+48h] [bp-8h] BYREF
  void *v27; // [sp+4Ch] [bp-4h]
  retval_1F268C result; // [sp+60h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  len = uri->Host.len;
  if ( len )
  {
    v23 = uri->Host.len;
    domain.str = uri->Host.str;
    if ( internal_stringslite_Index(
           (string)__PAIR64__(len, (unsigned int)domain.str),
           (string)(*(unsigned int *)"@" | 0x100000000LL)) < 0 )
    {
      v5 = v23;
      v7 = 0;
    }
    else
    {
      v5 = v23;
      if ( v23 <= 0 )
      {
        v6 = 0;
      }
      else
      {
        if ( v23 < (unsigned int)(v23 - 1) )
        {
          runtime_panicSliceB();
        }

        runtime_memequal();
        v6 = substr_4;
        v5 = v23;
      }

      v7 = v6 ^ 1;
    }

    if ( v7 )
    {
      substr = net_SplitHostPort(uri->Host);
      if ( substr.err.tab )
      {
        result._r0 = 0;
        result._r1 = substr.err;
        return result;
      }

      str = substr.host.str;
      v5 = substr.host.len;
    }
    else
    {
      str = domain.str;
    }

    domain.str = str;
    v24 = v5;
    ((void (__fastcall *)(_DWORD, __int32 *))loc_8ECBC)(0, &domain.len);
    substra = net_netip_ParseAddr(v9);
    ((void (*)(void))loc_8F0AC)();
    if ( !substra._r1.tab )
    {
      goto LABEL_x2890;
    }

    v10 = v24;
    if ( v24 > 0 )
    {
      runtime_memequal();
      v11 = BYTE4(substra._r0.addr.hi);
      v10 = v24;
    }
    else
    {
      v11 = 0;
    }

    if ( v11 )
    {
      if ( v10 <= 0 )
      {
        v12 = 0;
      }
      else
      {
        if ( v10 < (unsigned int)(v10 - 1) )
        {
          runtime_panicSliceB();
        }

        runtime_memequal();
        v12 = BYTE4(substra._r0.addr.hi);
        v10 = v24;
      }
    }
    else
    {
      v12 = 0;
    }

    if ( v12 )
    {
LABEL_x2890:
      s_4 = net_url__ptr_URL_String(uri);
      v26 = nullptr;
      v27 = nullptr;
      substrb = runtime_convTstring(s_4);
      v26 = &RTYPE_string;
      v27 = substrb;
      s.str = (uint8 *)"URI with IP (%q) cannot be matched against constraints";
      s.len = 54;
      substrc.array = (interface__0 *)&v26;
      *(_QWORD *)&substrc.len = 4294967297LL;
      result._r0 = 0;
      result._r1 = fmt_Errorf(s, substrc);
    }
    else
    {
      return crypto_x509_matchDomainConstraint((string)__PAIR64__(v10, (unsigned int)domain.str), constraint);
    }
  }
  else
  {
    s_4a = net_url__ptr_URL_String(uri);
    v26 = &RTYPE_string;
    v27 = runtime_convTstring(s_4a);
    sa = "URI with empty host (%q) cannot be matched against constraints";
    s_4a.str = (uint8 *)62;
    s_4a.len = (__int32)&v26;
    substr_4a = (string)4294967297LL;
    result._r0 = 0;
    result._r1 = fmt_Errorf(*(string *)((char *)&s_4a - 4), *(_slice_interface__0 *)&s_4a.len);
  }

  return result;
}
