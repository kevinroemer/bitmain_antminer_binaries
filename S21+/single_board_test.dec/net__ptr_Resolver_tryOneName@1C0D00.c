// net.(*Resolver).tryOneName
retval_1C0D00 __gostk net__ptr_Resolver_tryOneName(
        net_Resolver_0 *r,
        context_Context_0 ctx,
        net_dnsConfig_0 *cfg,
        string name,
        unsigned __int16 qtype)
{
  int v5; // r10
  int v6; // r1
  __int16 v7; // r0
  net_dnsConfig_0 *v8; // r3
  uint32 v9; // r1
  unsigned __int32 len; // r4
  char *v11; // r1
  char *v12; // r1
  __int32 v13; // r7
  char *v14; // r1
  internal_abi_ITab *tab; // r6
  uint8 *str; // r8
  _BYTE *v17; // r2
  char *v18; // r1
  char v19; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Name *p_n; // r2
  uint8 *v21; // r1
  uint8 v22; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_q; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Question *v24; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Name *v25; // r1
  uint8 v26; // t1
  int v27; // r2
  net_DNSError *p_net_DNSError; // r0
  uint8 *v29; // r2
  uint8 *v30; // r3
  void *v31; // r2
  void *v32; // r6
  unsigned __int32 v33; // r1
  string *array; // r4
  uint8 *v35; // r6
  __int32 v36; // r4
  int v37; // r3
  unsigned int v38; // r7
  unsigned int v39; // r8
  char useTCP; // r9
  char ad; // r12
  vendor_golang_org_x_net_dns_dnsmessage_Question *v42; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *v43; // r1
  __int16 v44; // t1
  void *data; // r4
  uint16 *v46; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *p_r1; // r1
  uint16 ID; // t1
  _WORD *v49; // r2
  __int16 *v50; // r1
  __int16 v51; // t1
  char *v52; // r3
  _WORD *v53; // r2
  __int16 *v54; // r1
  __int16 v55; // t1
  void *v56; // r0
  _WORD *v57; // r2
  __int16 *v58; // r1
  __int16 v59; // t1
  error_0 v60; // r0
  _BYTE e[20]; // [sp+4h] [bp-650h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Question v62; // [sp+18h] [bp-63Ch] BYREF
  retval_1BFDD8 v63; // [sp+128h] [bp-52Ch] BYREF
  _BYTE v64[255]; // [sp+172h] [bp-4E2h] BYREF
  char v65; // [sp+271h] [bp-3E3h] BYREF
  _BYTE v66[255]; // [sp+272h] [bp-3E2h] BYREF
  char v67; // [sp+371h] [bp-2E3h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Name n; // [sp+372h] [bp-2E2h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Question q; // [sp+472h] [bp-1E2h] BYREF
  _BYTE v70[12]; // [sp+576h] [bp-DEh] BYREF
  __int16 v71; // [sp+582h] [bp-D2h] BYREF
  uint32 serverOffset; // [sp+584h] [bp-D0h]
  __int32 v73; // [sp+588h] [bp-CCh]
  internal_abi_ITab *v74; // [sp+58Ch] [bp-C8h]
  unsigned __int32 v75; // [sp+590h] [bp-C4h]
  int v76; // [sp+594h] [bp-C0h]
  unsigned int v77; // [sp+598h] [bp-BCh]
  unsigned int v78; // [sp+59Ch] [bp-B8h]
  char *v79; // [sp+5A0h] [bp-B4h]
  unsigned __int32 v80; // [sp+5A4h] [bp-B0h]
  __int32 v81; // [sp+5A8h] [bp-ACh]
  uint8 *v82; // [sp+5ACh] [bp-A8h]
  vendor_golang_org_x_net_dns_dnsmessage_Parser v83; // [sp+5B0h] [bp-A4h] BYREF
  void *v84; // [sp+5E0h] [bp-74h]
  unsigned int v85; // [sp+5E4h] [bp-70h]
  unsigned int v86; // [sp+5E8h] [bp-6Ch]
  void *v87; // [sp+5ECh] [bp-68h]
  uint8 *v88; // [sp+5F0h] [bp-64h]
  _BYTE v89[12]; // [sp+5F4h] [bp-60h] BYREF
  int v90; // [sp+600h] [bp-54h] BYREF
  _BYTE v91[12]; // [sp+624h] [bp-30h] BYREF
  int v92; // [sp+630h] [bp-24h] BYREF
  retval_1C0D00 result; // [sp+674h] [bp+20h] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  v7 = ((int (__fastcall *)(_DWORD, retval_1C0D00 *))loc_8ECA0)(0, &result);
  v8 = cfg;
  if ( cfg->rotate )
  {
    *(_DWORD *)e = &cfg->soffset;
    *(_DWORD *)&e[4] = 1;
    sync_atomic_AddUint32();
    v8 = cfg;
    v9 = *(_DWORD *)&e[8] - 1;
    v7 = 0;
  }
  else
  {
    v9 = 0;
  }

  serverOffset = v9;
  len = v8->servers.len;
  v81 = len;
  v11 = v64;
  do
  {
    *v11++ = v7;
  }
  while ( (int)v11 <= (int)&v65 );

  v12 = v66;
  do
  {
    *v12++ = v7;
  }
  while ( (int)v12 <= (int)&v67 );

  v13 = name.len;
  v67 = name.len;
  if ( name.len <= 255 )
  {
    if ( name.len >= 255 )
    {
      v13 = 255;
    }

    str = name.str;
    if ( name.str != v66 )
    {
      *(_DWORD *)e = v66;
      *(_DWORD *)&e[4] = name.str;
      *(_DWORD *)&e[8] = v13;
      runtime_memmove();
      v7 = 0;
      v8 = cfg;
      len = v81;
      str = name.str;
    }

    v17 = v64;
    v18 = v66;
    do
    {
      v19 = *v18++;
      *v17++ = v19;
    }
    while ( (int)v18 <= (int)&v67 );

    tab = nullptr;
  }
  else
  {
    v14 = v64;
    do
    {
      *v14++ = v7;
    }
    while ( (int)v14 <= (int)&v65 );

    tab = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.tab;
    str = name.str;
  }

  p_n = &n;
  v21 = v64;
  do
  {
    v22 = *v21++;
    p_n->Data[0] = v22;
    p_n = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)p_n + 1);
  }
  while ( (int)v21 <= (int)&v65 );

  if ( !tab )
  {
    p_q = &q;
    do
    {
      *(_WORD *)p_q->Name.Data = v7;
      p_q = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_q + 2);
    }
    while ( (int)p_q <= (int)&q.Class );

    v24 = &q;
    v25 = &n;
    do
    {
      v26 = v25->Data[0];
      v25 = (vendor_golang_org_x_net_dns_dnsmessage_Name *)((char *)v25 + 1);
      v24->Name.Data[0] = v26;
      v24 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v24 + 1);
    }
    while ( (int)v25 <= (int)&n.Length );

    q.Type = qtype;
    q.Class = 1;
    v27 = 0;
    v74 = nullptr;
    v84 = nullptr;

LABEL_xFF8:
    if ( v27 >= v8->attempts )
    {
      ((void (*)(void))loc_8ECA0)();
      result._r1.str = nullptr;
      result._r1.len = 0;
      result._r2.tab = v74;
      result._r2.data = v84;
      return result;
    }

    v76 = v27;
    v32 = v84;
    v75 = 0;
    while ( 1 )
    {
      if ( v75 >= len )
      {
        ++v27;
        v84 = v32;
        goto LABEL_xFF8;
      }

      if ( !len )
      {
        runtime_panicdivide();
      }

      v80 = v8->servers.len;
      runtime_udiv();
      if ( v33 >= v80 )
      {
        runtime_panicIndexU();
      }

      array = cfg->servers.array;
      v82 = cfg->servers.array[v33].str;
      v35 = v82;
      v36 = array[v33].len;
      v73 = v36;
      ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v89);
      v38 = *(_DWORD *)(v37 + 28);
      v39 = *(_DWORD *)(v37 + 32);
      useTCP = *(_BYTE *)(v37 + 89);
      ad = *(_BYTE *)(v37 + 90);
      *(_DWORD *)e = r;
      *(context_Context_0 *)&e[4] = ctx;
      *(_DWORD *)&e[12] = v35;
      *(_DWORD *)&e[16] = v36;
      v42 = &v62;
      v43 = &q;
      do
      {
        v44 = *(_WORD *)v43->Name.Data;
        v43 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v43 + 2);
        *(_WORD *)v42->Name.Data = v44;
        v42 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v42 + 2);
      }
      while ( (int)v43 <= (int)&q.Class );

      v63 = net__ptr_Resolver_exchange(
              *(net_Resolver_0 **)e,
              *(context_Context_0 *)&e[4],
              *(string *)&e[12],
              v62,
              __SPAIR64__(v39, v38),
              useTCP,
              ad);
      data = v63._r2.data;
      ((void (*)(void))loc_8F074)();
      v46 = (uint16 *)v70;
      p_r1 = &v63._r1;
      do
      {
        ID = p_r1->ID;
        p_r1 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)p_r1 + 2);
        *v46++ = ID;
      }
      while ( (int)p_r1 <= (int)&v63._r1.RCode );

      ((void (*)(void))loc_8F074)();
      v49 = v89;
      v50 = (__int16 *)v70;
      do
      {
        v51 = *v50++;
        *v49++ = v51;
      }
      while ( (int)v50 <= (int)&v71 );

      ((void (*)(void))loc_8F074)();
      v53 = v91;
      v54 = (__int16 *)v89;
      do
      {
        v55 = *v54++;
        *v53++ = v55;
      }
      while ( (int)v54 <= (int)&v90 );

      if ( v52 )
      {
        v79 = v52;
        *(_DWORD *)&v62.Name.Data[4] = net_newDNSError(
                                         (error_0)__PAIR64__((unsigned int)data, (unsigned int)v52),
                                         name,
                                         (string)__PAIR64__(v73, (unsigned int)v82));
        v56 = *(void **)&v62.Name.Data[4];
        if ( v79 == "`]-" )
        {
          *(_BYTE *)(*(_DWORD *)&v62.Name.Data[4] + 33) = 1;
        }
      }
      else
      {
        *(_DWORD *)e = &v83;
        v57 = &e[4];
        v58 = (__int16 *)v91;
        do
        {
          v59 = *v58++;
          *v57++ = v59;
        }
        while ( (int)v58 <= (int)&v92 );

        *(error_0 *)v62.Name.Data = net_checkHeader(
                                      *(vendor_golang_org_x_net_dns_dnsmessage_Parser **)e,
                                      *(vendor_golang_org_x_net_dns_dnsmessage_Header *)&e[4]);
        v60.tab = *(internal_abi_ITab **)v62.Name.Data;
        if ( *(_DWORD *)v62.Name.Data )
        {
          v60.data = *(void **)&v62.Name.Data[4];
          if ( *(char **)v62.Name.Data == "`]-" )
          {
            v86 = *(_DWORD *)&v62.Name.Data[4];
            v78 = *(_DWORD *)v62.Name.Data;
            e[12] = runtime_ifaceeq(
                      *(internal_abi_ITab **)v62.Name.Data,
                      *(void **)&v62.Name.Data[4],
                      net_errNoSuchHost);
            if ( e[12] )
            {
              goto LABEL_x13CC;
            }

            v60 = (error_0)__PAIR64__(v86, v78);
          }
        }
        else
        {
          *(error_0 *)&e[8] = net_skipToAnswer(&v83, qtype);
          v60.tab = *(internal_abi_ITab **)&e[8];
          if ( !*(_DWORD *)&e[8] )
          {
            ((void (*)(void))loc_8F074)();
            result._r1.str = v82;
            result._r1.len = v73;
            result._r2.tab = nullptr;
            result._r2.data = nullptr;
            return result;
          }

          v60.data = *(void **)&e[12];
          if ( *(char **)&e[8] == "`]-" )
          {
            v85 = *(_DWORD *)&e[12];
            v77 = *(_DWORD *)&e[8];
            e[12] = runtime_ifaceeq(*(internal_abi_ITab **)&e[8], *(void **)&e[12], net_errNoSuchHost);
            if ( e[12] )
            {
LABEL_x13CC:
              *(_DWORD *)e = "`]-";
              *(_DWORD *)&e[4] = net_errNoSuchHost;
              *(_DWORD *)&v62.Name.Data[4] = net_newDNSError(
                                               *(error_0 *)e,
                                               name,
                                               (string)__PAIR64__(v73, (unsigned int)v82));
              v87 = *(void **)&v62.Name.Data[4];
              ((void (*)(void))loc_8F074)();
              result._r1.str = v82;
              result._r1.len = v73;
              result._r2.tab = (internal_abi_ITab *)"`]-";
              result._r2.data = v87;
              return result;
            }

            v60 = (error_0)__PAIR64__(v85, v77);
          }
        }

        *(_DWORD *)&v62.Name.Data[4] = net_newDNSError(v60, name, (string)__PAIR64__(v73, (unsigned int)v82));
        v56 = *(void **)&v62.Name.Data[4];
      }

      v27 = v76;
      v8 = cfg;
      len = v81;
      ++v75;
      v74 = (internal_abi_ITab *)"`]-";
      v32 = v56;
    }
  }

  *(string *)&e[4] = ((string (__gostk *)(errors_errorString *))net_errCannotMarshalDNSMessage.tab->Fun[0])((errors_errorString *)net_errCannotMarshalDNSMessage.data);
  v81 = *(_DWORD *)&e[8];
  v88 = *(uint8 **)&e[4];
  p_net_DNSError = (net_DNSError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
  p_net_DNSError->Err.len = v81;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v29 = v88;
    *(_DWORD *)str = v88;
    v30 = name.str;
    *((_DWORD *)str + 1) = name.str;
  }
  else
  {
    v29 = v88;
    v30 = name.str;
  }

  p_net_DNSError->Err.str = v29;
  p_net_DNSError->Name.len = name.len;
  p_net_DNSError->Name.str = v30;
  ((void (__fastcall *)(_DWORD, retval_1C0D00 *, net_DNSError *))loc_8ECA0)(0, &result, p_net_DNSError);
  result._r1.str = nullptr;
  result._r1.len = 0;
  result._r2.tab = (internal_abi_ITab *)"`]-";
  result._r2.data = v31;
  return result;
}
