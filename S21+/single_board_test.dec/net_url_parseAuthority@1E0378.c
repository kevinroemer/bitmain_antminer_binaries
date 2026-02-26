// net/url.parseAuthority
// local variable allocation has failed, the output may be wrong!
retval_1E0378 __gostk net_url_parseAuthority(string authority)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  uint8 *str; // r0
  internal_abi_ITab *tab; // r1
  __int32 len; // r2
  void *data; // r3
  int v8; // r1
  uint8 *v9; // r3
  int pos; // r4
  int r; // r5
  retval_7D5F8 v12; // kr00_8
  net_url_Userinfo *p_net_url_Userinfo; // r0
  uint8 *v14; // r1
  uint8 *v15; // r2
  uint8 *v16; // r1
  string s; // [sp+4h] [bp-50h]
  _DWORD *s_4; // [sp+8h] [bp-4Ch]
  retval_1E0858 substr; // [sp+Ch] [bp-48h]
  retval_1E0858 substra; // [sp+Ch] [bp-48h]
  retval_1DE984 substr_4; // [sp+10h] [bp-44h]
  int Index; // [sp+14h] [bp-40h]
  string v23; // [sp+14h] [bp-40h]
  uint8 *v24; // [sp+1Ch] [bp-38h]
  unsigned int v25; // [sp+20h] [bp-34h] OVERLAPPED
  __int32 v26; // [sp+28h] [bp-2Ch]
  int i; // [sp+34h] [bp-20h]
  __int32 v28; // [sp+3Ch] [bp-18h]
  uint8 *v29; // [sp+40h] [bp-14h]
  uint8 *password_str; // [sp+4Ch] [bp-8h]
  uint8 *v31; // [sp+50h] [bp-4h]
  retval_1E0378 user; // [sp+60h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  Index = strings_LastIndex(authority, (string)(*(unsigned int *)asc_1E083C | 0x100000000LL));
  i = Index;
  if ( Index < 0 )
  {
    substra = net_url_parseHost(authority);
    str = substra._r0.str;
    tab = substra._r1.tab;
    len = substra._r0.len;
    data = substra._r1.data;
  }
  else
  {
    if ( authority.len < (unsigned int)(Index + 1) )
    {
      runtime_panicSliceB();
    }

    s.str = &authority.str[(Index + 1) & ((1 - (authority.len - Index)) >> 31)];
    s.len = authority.len - Index - 1;
    substr = net_url_parseHost(s);
    str = substr._r0.str;
    tab = substr._r1.tab;
    len = substr._r0.len;
    data = substr._r1.data;
  }

  if ( tab )
  {
    user.user = nullptr;
    user.host.str = nullptr;
    user.host.len = 0;
    user.err.tab = tab;
    user.err.data = data;
    return user;
  }

  v8 = i;
  if ( i < 0 )
  {
    user.user = nullptr;
    user.host.str = str;
    user.host.len = len;
    user.err.tab = nullptr;
    user.err.data = nullptr;
    return user;
  }

  if ( authority.len < (unsigned int)i )
  {
    runtime_panicSliceAlen();
  }

  v31 = str;
  v28 = len;
  v9 = authority.str;
  pos = 0;
  while ( pos < v8 )
  {
    r = v9[pos];
    if ( (unsigned int)r >= 128 )
    {
      v12 = runtime_decoderune((string)__PAIR64__(v8, (unsigned int)v9), pos);
      pos = v12.pos;
      r = v12.r;
      v8 = i;
      v9 = authority.str;
    }
    else
    {
      ++pos;
    }

    if ( (unsigned int)(r - 65) > 25 && (unsigned int)(r - 97) > 25 && (unsigned int)(r - 48) > 9 )
    {
      if ( r > 59 )
      {
        if ( r > 64 )
        {
          if ( r != 95 && r != 126 )
          {
LABEL_x568:
            s_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            s_4[1] = 25;
            *s_4 = "net/url: invalid userinfo";
            user.user = nullptr;
            user.host.str = nullptr;
            user.host.len = 0;
            user.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            user.err.data = s_4;
            return user;
          }
        }

        else if ( r != 61 && r != 64 )
        {
          goto LABEL_x568;
        }
      }

      else if ( r != 33 && (unsigned int)(r - 36) > 10 && r < 58 )
      {
        goto LABEL_x568;
      }
    }
  }

  if ( internal_stringslite_Index(
         (string)__PAIR64__(v8, (unsigned int)v9),
         (string)(*(unsigned int *)"@" | 0x100000000LL)) < 0 )
  {
    substr_4 = net_url_unescape((string)__PAIR64__(i, (unsigned int)authority.str), 5);
    if ( !substr_4._r1.tab )
    {
      p_net_url_Userinfo = (net_url_Userinfo *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_Userinfo);
      p_net_url_Userinfo->username.len = substr_4._r0.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v16 = substr_4._r0.str;
        *v1 = substr_4._r0.str;
      }
      else
      {
        v16 = substr_4._r0.str;
      }

      p_net_url_Userinfo->username.str = v16;
      p_net_url_Userinfo->password.len = 0;
      p_net_url_Userinfo->password.str = nullptr;
      p_net_url_Userinfo->passwordSet = 0;
      goto LABEL_x7C8;
    }
  }
  else
  {
    *(retval_9261C *)(&v25 - 3) = internal_stringslite_Cut(
                                    (string)__PAIR64__(i, (unsigned int)authority.str),
                                    (string)(*(unsigned int *)"@" | 0x100000000LL));
    password_str = v24;
    substr_4 = net_url_unescape(v23, 5);
    if ( !substr_4._r1.tab )
    {
      v29 = substr_4._r0.str;
      v26 = substr_4._r0.len;
      substr_4 = net_url_unescape((string)__PAIR64__(v25, (unsigned int)password_str), 5);
      if ( !substr_4._r1.tab )
      {
        p_net_url_Userinfo = (net_url_Userinfo *)runtime_newobject((internal_abi_Type *)&RTYPE_net_url_Userinfo);
        p_net_url_Userinfo->username.len = v26;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v14 = v29;
          *v1 = v29;
          v15 = substr_4._r0.str;
          v1[1] = substr_4._r0.str;
        }
        else
        {
          v14 = v29;
          v15 = substr_4._r0.str;
        }

        p_net_url_Userinfo->username.str = v14;
        p_net_url_Userinfo->password.len = substr_4._r0.len;
        p_net_url_Userinfo->password.str = v15;
        p_net_url_Userinfo->passwordSet = 1;

LABEL_x7C8:
        user.user = p_net_url_Userinfo;
        user.host.str = v31;
        user.host.len = v28;
        user.err.tab = nullptr;
        user.err.data = nullptr;
        return user;
      }
    }
  }

  user.user = nullptr;
  user.host.str = nullptr;
  user.host.len = 0;
  user.err = substr_4._r1;
  return user;
}
