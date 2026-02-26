// net.newRequest
// local variable allocation has failed, the output may be wrong!
retval_1BEEF4 __gostk net_newRequest(vendor_golang_org_x_net_dns_dnsmessage_Question q, bool ad)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  _WORD *v5; // r1
  _WORD *v6; // r2
  __int16 *v7; // r1
  __int16 v8; // t1
  internal_abi_ITab *tab; // r0
  void *data; // r3
  _WORD *v11; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_q; // r1
  __int16 v13; // t1
  internal_abi_ITab *v14; // r3
  void *v15; // r4
  _BYTE *v16; // r2
  const char *v17; // r1
  char v18; // t1
  signed __int32 v19; // r1
  uint8 *v20; // r0
  signed __int32 v21; // r2
  signed __int32 v22; // r4
  uint8 *v23; // r5
  _BYTE et[284]; // [sp+4h] [bp-26Ch] BYREF
  error_0 v25; // [sp+120h] [bp-150h]
  _WORD v26[4]; // [sp+12Ah] [bp-146h] BYREF
  char v27; // [sp+132h] [bp-13Eh]
  bool v28; // [sp+134h] [bp-13Ch]
  _BYTE v29[2]; // [sp+136h] [bp-13Ah] BYREF
  _BYTE v30[256]; // [sp+138h] [bp-138h] BYREF
  __int16 v31; // [sp+238h] [bp-38h]
  __int16 v32; // [sp+23Ah] [bp-36h]
  int v33; // [sp+23Ch] [bp-34h]
  unsigned int v34; // [sp+244h] [bp-2Ch]
  unsigned int v35; // [sp+248h] [bp-28h]
  vendor_golang_org_x_net_dns_dnsmessage_Builder b; // [sp+24Ch] [bp-24h] BYREF
  retval_1BEEF4 result; // [sp+37Ch] [bp+10Ch] OVERLAPPED BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v35 = runtime_rand();
  *(_DWORD *)&et[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 2, 514);
  v4 = *(_DWORD *)&et[12];
  v5 = v26;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)v29 );

  v34 = v35 >> 1;
  v26[0] = v35 >> 1;
  v27 = 1;
  v28 = ad;
  *(_DWORD *)et = v4;
  *(_DWORD *)&et[4] = 2;
  *(_DWORD *)&et[8] = 514;
  v6 = &et[12];
  v7 = v26;
  do
  {
    v8 = *v7++;
    *v6++ = v8;
  }
  while ( (int)v7 <= (int)v29 );

  *(vendor_golang_org_x_net_dns_dnsmessage_Builder *)&et[28] = vendor_golang_org_x_net_dns_dnsmessage_NewBuilder(
                                                                 *(_slice_uint8 *)et,
                                                                 *(vendor_golang_org_x_net_dns_dnsmessage_Header *)&et[12]);
  ((void (*)(void))loc_8F08C)();
  if ( b.section )
  {
    if ( b.section <= 2u )
    {
      tab = nullptr;
      data = nullptr;
    }
    else
    {
      tab = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab;
      data = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data;
    }
  }
  else
  {
    tab = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.tab;
    data = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.data;
  }

  if ( !tab )
  {
    b.section = 2;
    tab = nullptr;
    data = nullptr;
  }

  if ( tab )
  {
    result.id = 0;
    memset(&result.udpReq, 0, 24);
    result.err.tab = tab;
    result.err.data = data;
  }
  else
  {
    *(_DWORD *)et = &b;
    v11 = &et[4];
    p_q = &q;
    do
    {
      v13 = *(_WORD *)p_q->Name.Data;
      p_q = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_q + 2);
      *v11++ = v13;
    }
    while ( (int)p_q <= (int)&q.Class );

    *(error_0 *)&et[264] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Builder_Question(
                             *(vendor_golang_org_x_net_dns_dnsmessage_Builder **)et,
                             *(vendor_golang_org_x_net_dns_dnsmessage_Question *)&et[4]);
    if ( *(_DWORD *)&et[264] )
    {
      result.id = 0;
      memset(&result.udpReq, 0, 24);
      result.err = *(error_0 *)&et[264];
    }
    else
    {
      *(string *)&et[4] = internal_godebug__ptr_Setting_Value(net_netedns0);
      if ( *(_DWORD *)&et[8] == 1 && **(_BYTE **)&et[4] == 48 )
      {
        internal_godebug__ptr_Setting_IncNonDefault(net_netedns0);
      }
      else
      {
        if ( b.section )
        {
          if ( b.section <= 5u )
          {
            v14 = nullptr;
            v15 = nullptr;
          }
          else
          {
            v14 = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab;
            v15 = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data;
          }
        }
        else
        {
          v14 = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.tab;
          v15 = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.data;
        }

        if ( !v14 )
        {
          b.section = 5;
          v14 = nullptr;
          v15 = nullptr;
        }

        if ( v14 )
        {
          result.id = 0;
          memset(&result.udpReq, 0, 24);
          result.err.tab = v14;
          result.err.data = v15;
          return result;
        }

        memset(v30, 0, 8);
        v16 = v30;
        v17 = ".";
        do
        {
          v18 = *v17++;
          *v16++ = v18;
        }
        while ( (int)v17 <= (int)&unk_378C77 );

        v31 = 41;
        v32 = 1232;
        v33 = 0;
        qmemcpy(&et[4], v30, 136u);
        memset(&et[272], 0, 12);
        v25 = vendor_golang_org_x_net_dns_dnsmessage__ptr_Builder_OPTResource(
                &b,
                *(vendor_golang_org_x_net_dns_dnsmessage_ResourceHeader *)&et[4],
                *(vendor_golang_org_x_net_dns_dnsmessage_OPTResource *)&et[272]);
        if ( v25.tab )
        {
          result.id = 0;
          memset(&result.udpReq, 0, 24);
          result.err = v25;
          return result;
        }
      }

      *(retval_1B4C58 *)&et[4] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Builder_Finish(&b);
      if ( *(_DWORD *)&et[16] )
      {
        result.id = 0;
        memset(&result.udpReq, 0, 24);
        result.err = *(error_0 *)&et[16];
      }
      else
      {
        v19 = *(_DWORD *)&et[8];
        if ( *(_DWORD *)&et[8] < 2u )
        {
          runtime_panicSliceB();
        }

        v20 = *(uint8 **)&et[4];
        v21 = *(_DWORD *)&et[12];
        v22 = *(_DWORD *)&et[12] - 2;
        v23 = (uint8 *)(*(_DWORD *)&et[4] + (((2 - *(_DWORD *)&et[12]) >> 31) & 2));
        **(_BYTE **)&et[4] = (unsigned __int16)(*(_WORD *)&et[8] - 2) >> 8;
        v20[1] = v19 - 2;
        result.id = v34;
        result.udpReq.array = v23;
        result.udpReq.len = v19 - 2;
        result.udpReq.cap = v22;
        result.tcpReq.array = v20;
        result.tcpReq.len = v19;
        result.tcpReq.cap = v21;
        result.err.tab = nullptr;
        result.err.data = nullptr;
      }
    }
  }

  return result;
}
