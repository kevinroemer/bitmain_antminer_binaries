// vendor/golang.org/x/net/http/httpproxy.(*config).init
void __gostk vendor_golang_org_x_net_http_httpproxy__ptr_config_init(
        vendor_golang_org_x_net_http_httpproxy_config_0 *c)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_net_http_httpproxy_config_0 *v4; // r0
  net_url_URL *v5; // r1
  vendor_golang_org_x_net_http_httpproxy_config_0 *v6; // r0
  net_url_URL *v7; // r1
  int v8; // r0
  int v9; // r1
  int v10; // r2
  net_IPNet *v11; // r1
  vendor_golang_org_x_net_http_httpproxy_config_0 *v12; // r0
  unsigned int v13; // r2
  unsigned int v14; // r3
  vendor_golang_org_x_net_http_httpproxy_matcher *v15; // r4
  vendor_golang_org_x_net_http_httpproxy_matcher *v16; // r1
  unsigned int v17; // r2
  vendor_golang_org_x_net_http_httpproxy_config_0 *v18; // r3
  vendor_golang_org_x_net_http_httpproxy_matcher *v19; // r2
  int v20; // r3
  uint8 *len; // r4
  int v22; // r0
  _BYTE *v23; // r2
  char *v24; // r1
  char v25; // t1
  _BYTE *v26; // r2
  char *v27; // r1
  char v28; // t1
  uint8 *v29; // r2
  uint8 *v30; // r1
  uint8 v31; // t1
  uint8 *v32; // r0
  signed __int32 v33; // r1
  int v34; // r2
  int v35; // r0
  uint8 *str; // r4
  int v37; // r3
  uint8 *v38; // r4
  __int32 v39; // r3
  bool v40; // r2
  vendor_golang_org_x_net_http_httpproxy_config_0 *v41; // r2
  unsigned int v42; // r3
  unsigned int v43; // r4
  vendor_golang_org_x_net_http_httpproxy_matcher *v44; // r5
  void *v45; // r6
  vendor_golang_org_x_net_http_httpproxy_matcher *v46; // r1
  unsigned int v47; // r2
  vendor_golang_org_x_net_http_httpproxy_config_0 *v48; // r3
  vendor_golang_org_x_net_http_httpproxy_matcher *v49; // r0
  vendor_golang_org_x_net_http_httpproxy_config_0 *v50; // r0
  unsigned int cap; // r1
  unsigned int v52; // r2
  vendor_golang_org_x_net_http_httpproxy_matcher *array; // r3
  void *v54; // r4
  vendor_golang_org_x_net_http_httpproxy_matcher *v55; // r1
  vendor_golang_org_x_net_http_httpproxy_config_0 *v56; // r3
  vendor_golang_org_x_net_http_httpproxy_matcher *v57; // r1
  _1_vendor_golang_org_x_net_http_httpproxy_matcher *p__1_vendor_golang_org_x_net_http_httpproxy_matcher; // r0
  _1_vendor_golang_org_x_net_http_httpproxy_matcher *v59; // r0
  vendor_golang_org_x_net_http_httpproxy_config_0 *v60; // r2
  _BYTE sep[28]; // [sp+Ch] [bp-98h] BYREF
  _BYTE v62[15]; // [sp+28h] [bp-7Ch] BYREF
  char v63; // [sp+37h] [bp-6Dh] BYREF
  _BYTE v64[15]; // [sp+38h] [bp-6Ch] BYREF
  char v65; // [sp+47h] [bp-5Dh] BYREF
  int v66; // [sp+48h] [bp-5Ch]
  __int32 v67; // [sp+4Ch] [bp-58h]
  int v68; // [sp+50h] [bp-54h]
  int v69; // [sp+54h] [bp-50h]
  int v70; // [sp+58h] [bp-4Ch]
  int v71; // [sp+5Ch] [bp-48h]
  int v72; // [sp+60h] [bp-44h]
  uint8 *pport_str; // [sp+64h] [bp-40h]
  net_IPNet *pnet; // [sp+68h] [bp-3Ch]
  string s; // [sp+6Ch] [bp-38h]
  vendor_golang_org_x_net_http_httpproxy_domainMatch v76; // [sp+74h] [bp-30h] BYREF
  vendor_golang_org_x_net_http_httpproxy_ipMatch v77; // [sp+88h] [bp-1Ch] BYREF
  void *v78; // [sp+9Ch] [bp-8h]
  _16_uint8 *p__16_uint8; // [sp+A0h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  *(retval_25E46C *)sep = vendor_golang_org_x_net_http_httpproxy_parseProxy(c->Config.HTTPProxy);
  if ( *(_DWORD *)&sep[4] )
  {
    v4 = c;
  }
  else
  {
    v5 = *(net_url_URL **)sep;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v5;
      v4 = c;
      v1[1] = c->httpProxy;
    }
    else
    {
      v4 = c;
    }

    v4->httpProxy = v5;
  }

  *(retval_25E46C *)sep = vendor_golang_org_x_net_http_httpproxy_parseProxy(v4->Config.HTTPSProxy);
  if ( *(_DWORD *)&sep[4] )
  {
    v6 = c;
  }
  else
  {
    v7 = *(net_url_URL **)sep;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v7;
      v6 = c;
      v1[1] = c->httpsProxy;
    }
    else
    {
      v6 = c;
    }

    v6->httpsProxy = v7;
  }

  *(_slice_string *)&sep[16] = strings_genSplit(
                                 v6->Config.NoProxy,
                                 (string)(*(unsigned int *)asc_25F108 | 0x100000000LL),
                                 0,
                                 -1);
  v8 = *(_DWORD *)&sep[16];
  v72 = *(_DWORD *)&sep[16];
  v9 = *(_DWORD *)&sep[20];
  v66 = *(_DWORD *)&sep[20];
  v10 = 0;
  while ( v10 < v9 )
  {
    v71 = v10;
    *(string *)sep = strings_TrimSpace(*(string *)(v8 + 8 * v10));
    *(string *)sep = strings_ToLower(*(string *)sep);
    if ( !*(_DWORD *)&sep[4] )
    {
      goto LABEL_xEA7C;
    }

    if ( *(_DWORD *)&sep[4] == 1 && **(_BYTE **)sep == 42 )
    {
      p__1_vendor_golang_org_x_net_http_httpproxy_matcher = (_1_vendor_golang_org_x_net_http_httpproxy_matcher *)runtime_newobject((internal_abi_Type *)&RTYPE__1_vendor_golang_org_x_net_http_httpproxy_matcher);
      (*p__1_vendor_golang_org_x_net_http_httpproxy_matcher)[0].tab = "8^-";
      (*p__1_vendor_golang_org_x_net_http_httpproxy_matcher)[0].data = &internal_godebug_stderr;
      c->ipMatchers.len = 1;
      c->ipMatchers.cap = 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = p__1_vendor_golang_org_x_net_http_httpproxy_matcher;
        v1[1] = c->ipMatchers.array;
      }

      c->ipMatchers.array = (vendor_golang_org_x_net_http_httpproxy_matcher_0 *)p__1_vendor_golang_org_x_net_http_httpproxy_matcher;
      v59 = (_1_vendor_golang_org_x_net_http_httpproxy_matcher *)runtime_newobject((internal_abi_Type *)&RTYPE__1_vendor_golang_org_x_net_http_httpproxy_matcher);
      (*v59)[0].tab = "8^-";
      (*v59)[0].data = &internal_godebug_stderr;
      v60 = c;
      c->domainMatchers.len = 1;
      c->domainMatchers.cap = 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v59;
        v1[1] = v60->domainMatchers.array;
      }

      v60->domainMatchers.array = (vendor_golang_org_x_net_http_httpproxy_matcher_0 *)v59;
      return;
    }

    v69 = *(_DWORD *)&sep[4];
    s.len = *(_DWORD *)sep;
    *(retval_1C9C0C *)sep = net_ParseCIDR(*(string *)sep);
    v11 = *(net_IPNet **)&sep[12];
    if ( *(_DWORD *)&sep[16] )
    {
      *(retval_1CB134 *)sep = net_SplitHostPort((string)__PAIR64__(v69, s.len));
      pport_str = *(uint8 **)&sep[8];
      v67 = *(_DWORD *)&sep[12];
      if ( *(_DWORD *)&sep[16] )
      {
        v20 = v69;
        len = (uint8 *)s.len;
      }
      else
      {
        v20 = *(_DWORD *)&sep[4];
        if ( !*(_DWORD *)&sep[4] )
        {
          goto LABEL_xEA7C;
        }

        len = *(uint8 **)sep;
        if ( **(_BYTE **)sep == 91 && *(_BYTE *)(*(_DWORD *)sep + *(_DWORD *)&sep[4] - 1) == 93 )
        {
          if ( *(_DWORD *)&sep[4] == 1 )
          {
            runtime_panicSliceB();
          }

          len = (uint8 *)((((2 - *(_DWORD *)&sep[4]) >> 31) & 1) + *(_DWORD *)sep);
          v20 = *(_DWORD *)&sep[4] - 2;
        }
      }

      v68 = v20;
      s.str = len;
      p__16_uint8 = (_16_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
      *(retval_1C9AD8 *)sep = net_parseIP((string)__PAIR64__(v68, (unsigned int)s.str));
      v22 = sep[16];
      v23 = v62;
      v24 = sep;
      do
      {
        v25 = *v24++;
        *v23++ = v25;
      }
      while ( (int)v24 <= (int)&sep[15] );

      v26 = v64;
      v27 = v62;
      do
      {
        v28 = *v27++;
        *v26++ = v28;
      }
      while ( (int)v27 <= (int)&v63 );

      v29 = (uint8 *)p__16_uint8;
      v30 = v64;
      do
      {
        v31 = *v30++;
        *v29++ = v31;
      }
      while ( (int)v30 <= (int)&v65 );

      if ( v22 )
      {
        v32 = (uint8 *)p__16_uint8;
        v33 = 16;
      }
      else
      {
        v32 = nullptr;
        v33 = 0;
      }

      if ( v32 )
      {
        v77.ip.array = v32;
        v77.ip.len = v33;
        v77.ip.cap = v33;
        v77.port.str = pport_str;
        v77.port.len = v67;
        *(_DWORD *)sep = runtime_convT((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http_httpproxy_ipMatch, &v77);
        v50 = c;
        cap = c->ipMatchers.cap;
        v52 = c->ipMatchers.len + 1;
        array = (vendor_golang_org_x_net_http_httpproxy_matcher *)c->ipMatchers.array;
        v54 = *(void **)sep;
        if ( cap < v52 )
        {
          v78 = *(void **)sep;
          *(runtime_slice *)&sep[12] = runtime_growslice(
                                         array,
                                         v52,
                                         cap,
                                         1,
                                         (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http_httpproxy_matcher);
          v52 = *(_DWORD *)&sep[16];
          v55 = *(vendor_golang_org_x_net_http_httpproxy_matcher **)&sep[12];
          v56 = c;
          c->ipMatchers.cap = *(_DWORD *)&sep[20];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v55;
            v1[1] = v56->ipMatchers.array;
          }

          v56->ipMatchers.array = (vendor_golang_org_x_net_http_httpproxy_matcher_0 *)v55;
          v50 = v56;
          v54 = v78;
          array = v55;
        }

        v50->ipMatchers.len = v52;
        array[v52 - 1].tab = "8^-";
        v57 = &array[v52 - 1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v54;
          v1[1] = v57->data;
        }

        v57->data = v54;
      }
      else
      {
        v34 = v68;
        if ( v68 )
        {
          if ( v68 >= 2 )
          {
            *(_DWORD *)sep = 2;
            runtime_memequal();
            v35 = sep[4];
            v34 = v68;
          }
          else
          {
            v35 = 0;
          }

          if ( v35 )
          {
            str = &s.str[((1 - v34) >> 31) & 1];
            v37 = v34 - 1;
          }
          else
          {
            v37 = v34;
            str = s.str;
          }

          if ( !v37 )
          {
            runtime_panicIndex();
          }

          v70 = *str;
          if ( v70 != 46 )
          {
            *(string *)&sep[12] = runtime_concatstring2(
                                    nullptr,
                                    (string)(*(unsigned int *)"h" | 0x100000000LL),
                                    (string)__PAIR64__(v37, (unsigned int)str));
            v37 = *(_DWORD *)&sep[16];
            str = *(uint8 **)&sep[12];
          }

          s.str = str;
          v68 = v37;
          *(retval_25F318 *)sep = vendor_golang_org_x_net_http_httpproxy_idnaASCII((string)__PAIR64__(
                                                                                             v37,
                                                                                             (unsigned int)str));
          if ( *(_DWORD *)&sep[8] )
          {
            v38 = s.str;
          }
          else
          {
            v38 = *(uint8 **)sep;
          }

          ((void (__fastcall *)(_DWORD, vendor_golang_org_x_net_http_httpproxy_domainMatch *))loc_8ECBC)(0, &v76);
          v76.host.str = v38;
          v76.host.len = v39;
          v76.port.str = pport_str;
          v76.port.len = v67;
          v76.matchHost = v40;
          *(_DWORD *)sep = runtime_convT(
                             (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http_httpproxy_domainMatch,
                             &v76);
          v41 = c;
          v42 = c->domainMatchers.cap;
          v43 = c->domainMatchers.len + 1;
          v44 = (vendor_golang_org_x_net_http_httpproxy_matcher *)c->domainMatchers.array;
          v45 = *(void **)sep;
          if ( v42 < v43 )
          {
            v78 = *(void **)sep;
            *(runtime_slice *)&sep[12] = runtime_growslice(
                                           v44,
                                           v43,
                                           v42,
                                           1,
                                           (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http_httpproxy_matcher);
            v47 = *(_DWORD *)&sep[16];
            v46 = *(vendor_golang_org_x_net_http_httpproxy_matcher **)&sep[12];
            v48 = c;
            c->domainMatchers.cap = *(_DWORD *)&sep[20];
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v1 = v46;
              v1[1] = v48->domainMatchers.array;
            }

            v48->domainMatchers.array = (vendor_golang_org_x_net_http_httpproxy_matcher_0 *)v46;
            v45 = v78;
            v43 = v47;
            v44 = v46;
            v41 = v48;
          }

          v41->domainMatchers.len = v43;
          v44[v43 - 1].tab = "8^-";
          v49 = &v44[v43 - 1];
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v45;
            v1[1] = v49->data;
          }

          v49->data = v45;
        }
      }
    }
    else
    {
      v12 = c;
      v13 = c->ipMatchers.cap;
      v14 = c->ipMatchers.len + 1;
      v15 = (vendor_golang_org_x_net_http_httpproxy_matcher *)c->ipMatchers.array;
      if ( v13 < v14 )
      {
        pnet = *(net_IPNet **)&sep[12];
        *(runtime_slice *)&sep[12] = runtime_growslice(
                                       v15,
                                       v14,
                                       v13,
                                       1,
                                       (internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_http_httpproxy_matcher);
        v17 = *(_DWORD *)&sep[16];
        v16 = *(vendor_golang_org_x_net_http_httpproxy_matcher **)&sep[12];
        v18 = c;
        c->ipMatchers.cap = *(_DWORD *)&sep[20];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v16;
          v1[1] = v18->ipMatchers.array;
        }

        v18->ipMatchers.array = (vendor_golang_org_x_net_http_httpproxy_matcher_0 *)v16;
        v12 = v18;
        v14 = v17;
        v15 = v16;
        v11 = pnet;
      }

      v12->ipMatchers.len = v14;
      v15[v14 - 1].tab = "8^-";
      v19 = &v15[v14 - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v11;
        v1[1] = v19->data;
      }

      v19->data = v11;
    }

LABEL_xEA7C:
    v10 = v71 + 1;
    v8 = v72;
    v9 = v66;
  }
}
