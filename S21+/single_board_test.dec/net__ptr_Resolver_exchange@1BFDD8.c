// net.(*Resolver).exchange
retval_1BFDD8 __gostk net__ptr_Resolver_exchange(
        net_Resolver_0 *r,
        context_Context_0 ctx,
        string server,
        vendor_golang_org_x_net_dns_dnsmessage_Question q,
        __int64 timeout,
        bool useTCP,
        bool ad)
{
  int v7; // r10
  int v8; // r1
  uint16 v9; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Header *p_r1; // r1
  _WORD *v11; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_q; // r1
  __int16 v13; // t1
  uint16 v14; // r4
  int v15; // r5
  int v16; // r6
  int v17; // r7
  int v18; // r8
  int v19; // r9
  _DWORD *v20; // r0
  int v21; // r1
  int v22; // r2
  uint16 v23; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Header *v24; // r1
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int (__fastcall *v30)(int); // r4
  int v31; // r0
  int v32; // r0
  unsigned __int64 v33; // kr00_8
  uintptr v34; // r3
  void (*v35)(void); // r3
  uint16 v36; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Header *p_h; // r1
  internal_abi_ITab *v38; // r4
  int v39; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *v40; // r1
  _WORD *v41; // r2
  __int16 v42; // t1
  void *v43; // r4
  vendor_golang_org_x_net_dns_dnsmessage_Header *v44; // r2
  uint16 *v45; // r1
  uint16 v46; // t1
  time_Time *p_d; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *v48; // r1
  uint16 v49; // t1
  internal_abi_ITab *v50; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v51; // r2
  time_Time *v52; // r1
  uint16 wall; // t1
  int v54; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *v55; // r1
  _WORD *v56; // r2
  __int16 v57; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Header *v58; // r2
  uint16 *v59; // r1
  uint16 v60; // t1
  time_Time *v61; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *v62; // r1
  uint16 v63; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Header *v64; // r2
  time_Time *v65; // r1
  uint16 v66; // t1
  internal_abi_ITab *v67; // r0
  uint16 *v68; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *v69; // r1
  uint16 v70; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Header *v71; // r2
  uint16 *v72; // r1
  uint16 v73; // t1
  uint16 *v74; // r1
  internal_abi_ITab *v75; // r4
  void *v76; // r5
  int v77; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v78; // r2
  uint16 *v79; // r1
  uint16 v80; // t1
  internal_godebug_runtimeStderr *data; // r4
  uint16 *v82; // r1
  internal_abi_ITab *v83; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v84; // r2
  uint16 *v85; // r1
  uint16 v86; // t1
  uint16 *v87; // r1
  void *v88; // r3
  uint16 *v89; // r1
  internal_abi_ITab *v90; // r2
  internal_abi_ITab *v91; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Header *v92; // r2
  uint16 v93; // t1
  uint16 *v94; // r1
  int v95; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v96; // r2
  uint16 *v97; // r1
  uint16 v98; // t1
  _BYTE b[356]; // [sp+4h] [bp-278h] BYREF
  bool ok; // [sp+16Bh] [bp-111h]
  uint16 id; // [sp+16Ch] [bp-110h]
  vendor_golang_org_x_net_dns_dnsmessage_Header h; // [sp+16Eh] [bp-10Eh] BYREF
  internal_abi_ITab *ctx_tab_0; // [sp+17Ch] [bp-100h]
  int v104; // [sp+180h] [bp-FCh]
  int v105; // [sp+184h] [bp-F8h]
  int v106; // [sp+188h] [bp-F4h]
  int v107; // [sp+18Ch] [bp-F0h]
  int v108; // [sp+190h] [bp-ECh]
  int v109; // [sp+194h] [bp-E8h]
  internal_abi_ITab *tab; // [sp+198h] [bp-E4h]
  internal_abi_ITab *c_tab; // [sp+19Ch] [bp-E0h]
  int v112; // [sp+1A0h] [bp-DCh]
  void *ctx_data_0; // [sp+1A4h] [bp-D8h]
  int v114; // [sp+1A8h] [bp-D4h]
  int v115; // [sp+1ACh] [bp-D0h]
  __int64 v116; // [sp+1B0h] [bp-CCh]
  unsigned __int64 v117; // [sp+1B8h] [bp-C4h]
  vendor_golang_org_x_net_dns_dnsmessage_Parser p; // [sp+1C4h] [bp-B8h] BYREF
  _DWORD *v119; // [sp+1F4h] [bp-88h]
  uint8 *network_str; // [sp+1F8h] [bp-84h]
  void *x; // [sp+1FCh] [bp-80h]
  int v122; // [sp+200h] [bp-7Ch]
  _DWORD v123[4]; // [sp+204h] [bp-78h] BYREF
  _DWORD v124[2]; // [sp+214h] [bp-68h] BYREF
  time_Time d; // [sp+21Ch] [bp-60h] BYREF
  _BYTE v126[12]; // [sp+24Ch] [bp-30h] BYREF
  uint16 v127[18]; // [sp+258h] [bp-24h] BYREF
  retval_1BFDD8 result; // [sp+3A4h] [bp+128h] BYREF

  v8 = *(_DWORD *)(v7 + 8);
  v9 = ((int (__fastcall *)(_DWORD, retval_1BFDD8 *))loc_8ECA0)(0, &result);
  p_r1 = &result._r1;
  do
  {
    p_r1->ID = v9;
    p_r1 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)p_r1 + 2);
  }
  while ( (int)p_r1 <= (int)&result._r1.RCode );

  result._r2.tab = nullptr;
  result._r2.data = nullptr;
  q.Class = 1;
  v11 = b;
  p_q = &q;
  do
  {
    v13 = *(_WORD *)p_q->Name.Data;
    p_q = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_q + 2);
    *v11++ = v13;
  }
  while ( (int)p_q <= (int)&q.Class );

  *(retval_1BEEF4 *)&b[264] = net_newRequest(*(vendor_golang_org_x_net_dns_dnsmessage_Question *)b, ad);
  v14 = *(_WORD *)&b[264];
  v15 = *(_DWORD *)&b[268];
  v16 = *(_DWORD *)&b[280];
  v17 = *(_DWORD *)&b[272];
  v18 = *(_DWORD *)&b[276];
  v19 = *(_DWORD *)&b[284];
  if ( !*(_DWORD *)&b[292] )
  {
    v107 = *(_DWORD *)&b[288];
    if ( useTCP )
    {
      v124[1] = 3;
      v124[0] = "tcp";
      v20 = v124;
      v21 = 1;
    }
    else
    {
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v123);
      v123[1] = 3;
      v123[0] = "udp";
      v123[3] = 3;
      v123[2] = "tcp";
      v20 = v123;
      v21 = 2;
    }

    id = v14;
    v104 = v17;
    v115 = v16;
    v114 = v15;
    v106 = v19;
    v105 = v18;
    v108 = v21;
    v119 = v20;
    v22 = 0;
    while ( v21 > v22 )
    {
      v112 = v22;
      network_str = (uint8 *)v20[2 * v22];
      v109 = v20[2 * v22 + 1];
      *(time_Time *)b = time_Now();
      v25 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v25, v126, b);
      *(time_Time *)&b[28] = time_Time_Add(*(time_Time *)b, timeout);
      v26 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v26, v126, &d);
      *(context_Context_0 *)b = ctx;
      ((void (*)(void))loc_8F0AC)();
      *(retval_11A8B8 *)&b[36] = context_WithDeadlineCause(*(context_Context_0 *)b, *(time_Time *)&b[8], 0);
      ctx_tab_0 = *(internal_abi_ITab **)&b[36];
      ctx_data_0 = *(void **)&b[40];
      runtime_deferproc(*(func *)&b[44]);
      if ( v27 )
      {
        runtime_deferreturn();
        return result;
      }

      *(_DWORD *)&b[4] = ctx_tab_0;
      *(_DWORD *)&b[8] = ctx_data_0;
      *(_DWORD *)&b[12] = network_str;
      *(_DWORD *)&b[16] = v109;
      *(retval_1CE714 *)&b[28] = net__ptr_Resolver_dial(r, *(context_Context_0 *)&b[4], *(string *)&b[12], server);
      v28 = *(_DWORD *)&b[36];
      if ( *(_DWORD *)&b[36] )
      {
        v87 = (uint16 *)v126;
        do
        {
          *v87++ = 0;
        }
        while ( (int)v87 <= (int)v127 );

        ((void (__fastcall *)(_DWORD, retval_1BFDD8 *, int))loc_8ECA0)(0, &result, v28);
        v89 = (uint16 *)v126;
        v91 = v90;
        v92 = &result._r1;
        do
        {
          v93 = *v89++;
          v92->ID = v93;
          v92 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v92 + 2);
        }
        while ( (int)v89 <= (int)v127 );

        result._r2.tab = v91;
        result._r2.data = v88;
        runtime_deferreturn();
        return result;
      }

      c_tab = *(internal_abi_ITab **)&b[28];
      v122 = *(_DWORD *)&b[32];
      v29 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v126);
      v30 = (int (__fastcall *)(int))ctx_tab_0->Fun[0];
      *(_DWORD *)b = ctx_data_0;
      v31 = v30(v29);
      ok = b[24];
      v32 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v31, &b[4], v126);
      ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v32, v126, &d);
      if ( ok )
      {
        ((void (*)(void))loc_8F0AC)();
        if ( v116 >= 0 )
        {
          v33 = v117;
        }
        else
        {
          v33 = __PAIR64__((unsigned int)(v116 >> 31) >> 31, ((unsigned int)v116 >> 30) & 1 | (2 * (v116 >> 31)))
              + 59453308800LL;
        }

        if ( HIDWORD(v33) != 0 || (_DWORD)v33 != 0 || (v116 & 0x3FFFFFFF) != 0 )
        {
          v34 = c_tab[1].Fun[0];
          *(_DWORD *)&b[4] = ((int (__gostk *)(int))loc_8F0AC)(v122);
          v35();
        }
      }

      v36 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_net_dns_dnsmessage_Parser *))loc_8ECA0)(0, &p);
      p_h = &h;
      do
      {
        p_h->ID = v36;
        p_h = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)p_h + 2);
      }
      while ( (int)p_h <= (int)&h.RCode );

      v38 = c_tab;
      if ( c_tab )
      {
        *(_DWORD *)&b[8] = runtime_typeAssert(&net__typeAssert_2, c_tab->Type);
        v38 = *(internal_abi_ITab **)&b[8];
      }

      if ( v38 )
      {
        ((void (*)(void))loc_8ECA0)();
        *(_DWORD *)b = v39;
        *(_DWORD *)&b[4] = v122;
        *(_WORD *)&b[8] = id;
        v40 = &q;
        v41 = &b[10];
        do
        {
          v42 = *(_WORD *)v40->Name.Data;
          v40 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v40 + 2);
          *v41++ = v42;
        }
        while ( (int)v40 <= (int)&q.Class );

        *(_DWORD *)&b[272] = v114;
        *(_DWORD *)&b[276] = v104;
        *(_DWORD *)&b[280] = v105;
        *(retval_1BF520 *)&b[284] = net_dnsPacketRoundTrip(
                                      *(net_Conn_0 *)b,
                                      *(uint16 *)&b[8],
                                      *(vendor_golang_org_x_net_dns_dnsmessage_Question *)&b[10],
                                      *(_slice_uint8 *)&b[272]);
        v43 = *(void **)&b[352];
        ((void (*)(void))loc_8F074)();
        v44 = &h;
        v45 = (uint16 *)&b[332];
        do
        {
          v46 = *v45++;
          v44->ID = v46;
          v44 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v44 + 2);
        }
        while ( (int)v45 <= (int)&b[344] );

        ((void (*)(void))loc_8F074)();
        p_d = &d;
        v48 = &h;
        do
        {
          v49 = v48->ID;
          v48 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v48 + 2);
          LOWORD(p_d->wall) = v49;
          p_d = (time_Time *)((char *)p_d + 2);
        }
        while ( (int)v48 <= (int)&h.RCode );

        ((void (*)(void))loc_8F074)();
        v51 = &h;
        v52 = &d;
        do
        {
          wall = v52->wall;
          v52 = (time_Time *)((char *)v52 + 2);
          v51->ID = wall;
          v51 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v51 + 2);
        }
        while ( (int)v52 <= (int)&d.ext + 4 );
      }
      else
      {
        ((void (*)(void))loc_8ECA0)();
        *(_DWORD *)b = v54;
        *(_DWORD *)&b[4] = v122;
        *(_WORD *)&b[8] = id;
        v55 = &q;
        v56 = &b[10];
        do
        {
          v57 = *(_WORD *)v55->Name.Data;
          v55 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v55 + 2);
          *v56++ = v57;
        }
        while ( (int)v55 <= (int)&q.Class );

        *(_DWORD *)&b[272] = v115;
        *(_DWORD *)&b[276] = v106;
        *(_DWORD *)&b[280] = v107;
        *(retval_1BF880 *)&b[284] = net_dnsStreamRoundTrip(
                                      *(net_Conn_0 *)b,
                                      *(uint16 *)&b[8],
                                      *(vendor_golang_org_x_net_dns_dnsmessage_Question *)&b[10],
                                      *(_slice_uint8 *)&b[272]);
        v43 = *(void **)&b[352];
        ((void (*)(void))loc_8F074)();
        v58 = &h;
        v59 = (uint16 *)&b[332];
        do
        {
          v60 = *v59++;
          v58->ID = v60;
          v58 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v58 + 2);
        }
        while ( (int)v59 <= (int)&b[344] );

        ((void (*)(void))loc_8F074)();
        v61 = &d;
        v62 = &h;
        do
        {
          v63 = v62->ID;
          v62 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v62 + 2);
          LOWORD(v61->wall) = v63;
          v61 = (time_Time *)((char *)v61 + 2);
        }
        while ( (int)v62 <= (int)&h.RCode );

        ((void (*)(void))loc_8F074)();
        v64 = &h;
        v65 = &d;
        do
        {
          v66 = v65->wall;
          v65 = (time_Time *)((char *)v65 + 2);
          v64->ID = v66;
          v64 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v64 + 2);
        }
        while ( (int)v65 <= (int)&d.ext + 4 );
      }

      x = v43;
      tab = v50;
      *(_DWORD *)&b[4] = ((int (__gostk *)(int))c_tab->Fun[0])(v122);
      v67 = tab;
      if ( tab )
      {
        if ( tab == context_Canceled.tab )
        {
          b[12] = runtime_ifaceeq(tab, x, context_Canceled.data);
          if ( b[12] )
          {
            data = &internal_godebug_stderr;

LABEL_xC05D0:
            v82 = (uint16 *)v126;
            do
            {
              *v82++ = 0;
            }
            while ( (int)v82 <= (int)v127 );

            ((void (*)(void))loc_8ECA0)();
            v84 = &result._r1;
            v85 = (uint16 *)v126;
            do
            {
              v86 = *v85++;
              v84->ID = v86;
              v84 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v84 + 2);
            }
            while ( (int)v85 <= (int)v127 );

            result._r2.tab = v83;
            result._r2.data = data;
            runtime_deferreturn();
            return result;
          }

          v67 = tab;
        }

        if ( v67 == context_DeadlineExceeded.tab
          && (b[12] = runtime_ifaceeq(v67, x, context_DeadlineExceeded.data)) != 0 )
        {
          data = (internal_godebug_runtimeStderr *)net_errTimeout.data;
        }
        else
        {
          data = (internal_godebug_runtimeStderr *)x;
        }

        goto LABEL_xC05D0;
      }

      *(error_0 *)&b[4] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_SkipQuestion(&p);
      if ( *(internal_abi_ITab **)&b[4] != vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab
        || (b[12] = runtime_ifaceeq(
                      *(internal_abi_ITab **)&b[4],
                      *(void **)&b[8],
                      vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data)) == 0 )
      {
        v74 = (uint16 *)v126;
        do
        {
          *v74++ = 0;
        }
        while ( (int)v74 <= (int)v127 );

        v75 = net_errInvalidDNSResponse.tab;
        v76 = net_errInvalidDNSResponse.data;
        ((void (*)(void))loc_8ECA0)();
        v78 = &result._r1;
        v79 = (uint16 *)v126;
        do
        {
          v80 = *v79++;
          v78->ID = v80;
          v78 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v78 + 2);
        }
        while ( (int)v79 <= v77 );

LABEL_xC071C:
        result._r2.tab = v75;
        result._r2.data = v76;
        runtime_deferreturn();
        return result;
      }

      if ( !h.Truncated || v109 != 3 || *network_str != 117 || network_str[1] != 100 || network_str[2] != 112 )
      {
        v68 = (uint16 *)v126;
        v69 = &h;
        do
        {
          v70 = v69->ID;
          v69 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v69 + 2);
          *v68++ = v70;
        }
        while ( (int)v69 <= (int)&h.RCode );

        ((void (*)(void))loc_8F074)();
        v71 = &result._r1;
        v72 = (uint16 *)v126;
        do
        {
          v73 = *v72++;
          v71->ID = v73;
          v71 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v71 + 2);
        }
        while ( (int)v72 <= (int)v127 );

        result._r2.tab = nullptr;
        result._r2.data = nullptr;
        runtime_deferreturn();
        return result;
      }

      v22 = v112 + 1;
      v20 = v119;
      v21 = v108;
    }

    v94 = (uint16 *)v126;
    do
    {
      *v94++ = 0;
    }
    while ( (int)v94 <= (int)v127 );

    v75 = net_errNoAnswerFromDNSServer.tab;
    v76 = net_errNoAnswerFromDNSServer.data;
    ((void (*)(void))loc_8ECA0)();
    v96 = &result._r1;
    v97 = (uint16 *)v126;
    do
    {
      v98 = *v97++;
      v96->ID = v98;
      v96 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v96 + 2);
    }
    while ( (int)v97 <= v95 );

    goto LABEL_xC071C;
  }

  v23 = ((int (__fastcall *)(_DWORD, retval_1BFDD8 *))loc_8ECA0)(0, &result);
  v24 = &result._r1;
  do
  {
    v24->ID = v23;
    v24 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v24 + 2);
  }
  while ( (int)v24 <= (int)&result._r1.RCode );

  result._r2 = net_errCannotMarshalDNSMessage;
  runtime_deferreturn();
  return result;
}
