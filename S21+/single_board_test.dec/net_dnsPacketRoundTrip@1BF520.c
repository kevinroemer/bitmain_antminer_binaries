// net.dnsPacketRoundTrip
retval_1BF520 __gostk net_dnsPacketRoundTrip(
        net_Conn_0 c,
        uint16 id,
        vendor_golang_org_x_net_dns_dnsmessage_Question query,
        _slice_uint8 b)
{
  int v4; // r10
  int v5; // r1
  uint16 v6; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Header *p_r1; // r1
  void (*Hash)(void); // r4
  uint8 *v9; // r0
  uint16 v10; // r0
  internal_abi_ITab *v11; // r2
  void *v12; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v13; // r1
  unsigned int v14; // r3
  int v15; // r0
  _WORD *v16; // r2
  __int16 *v17; // r1
  __int16 v18; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Header *p_h; // r2
  uint16 *v20; // r1
  uint16 v21; // t1
  int v22; // r0
  _WORD *v23; // r2
  __int16 *v24; // r1
  __int16 v25; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_q; // r2
  __int16 *v27; // r1
  __int16 v28; // t1
  _WORD *v29; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_query; // r1
  __int16 v31; // t1
  uint16 *v32; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *v33; // r1
  uint16 v34; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Question *v35; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *v36; // r1
  __int16 v37; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Header *v38; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *v39; // r1
  uint16 v40; // t1
  uint16 v41; // r0
  void *v42; // r2
  internal_abi_ITab *v43; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v44; // r1
  _BYTE et_2[274]; // [sp+6h] [bp-466h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Question v46; // [sp+118h] [bp-354h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Question q; // [sp+222h] [bp-24Ah] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Header h; // [sp+326h] [bp-146h] BYREF
  _BYTE v50[12]; // [sp+334h] [bp-138h] BYREF
  uint16 v51[123]; // [sp+340h] [bp-12Ch] BYREF
  __int16 v52; // [sp+436h] [bp-36h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Parser p; // [sp+438h] [bp-34h] BYREF
  uint8 *b_array_0; // [sp+468h] [bp-4h]
  retval_1BF520 result; // [sp+58Ch] [bp+120h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = ((int (__fastcall *)(_DWORD, retval_1BF520 *))loc_8ECA0)(0, &result);
  p_r1 = &result._r1;
  do
  {
    p_r1->ID = v6;
    p_r1 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)p_r1 + 2);
  }
  while ( (int)p_r1 <= (int)&result._r1.RCode );

  Hash = (void (*)(void))c.tab[2].Hash;
  *(_WORD *)et_2 = HIWORD(c.data);
  *(_slice_uint8 *)&et_2[2] = b;
  Hash();
  if ( *(_DWORD *)&et_2[18] )
  {
    v10 = ((int (__fastcall *)(_DWORD, retval_1BF520 *))loc_8ECA0)(0, &result);
    v13 = &result._r1;
    do
    {
      v13->ID = v10;
      v13 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v13 + 2);
    }
    while ( (int)v13 <= (int)&result._r1.RCode );

    result._r2.tab = v11;
    result._r2.data = v12;
  }
  else
  {
    *(_DWORD *)&et_2[10] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 1232, 1232);
    v9 = *(uint8 **)&et_2[10];
    for ( b_array_0 = *(uint8 **)&et_2[10]; ; v9 = b_array_0 )
    {
      *(_DWORD *)&et_2[14] = ((int (__gostk *)(void *, uint8 *, int, int))c.tab[1].Type)(c.data, v9, 1232, 1232);
      if ( *(_DWORD *)&et_2[18] )
      {
        break;
      }

      ((void (__fastcall *)(_DWORD, vendor_golang_org_x_net_dns_dnsmessage_Parser *))loc_8ECA0)(0, &p);
      if ( v14 > 1232 )
      {
        runtime_panicSliceAcap();
      }

      *(_DWORD *)&et_2[2] = b_array_0;
      *(_DWORD *)&et_2[6] = v14;
      *(_DWORD *)&et_2[10] = 1232;
      *(retval_1B2E08 *)&et_2[14] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_Start(
                                      &p,
                                      *(_slice_uint8 *)&et_2[2]);
      v15 = *(_DWORD *)&et_2[30];
      v16 = v50;
      v17 = (__int16 *)&et_2[14];
      do
      {
        v18 = *v17++;
        *v16++ = v18;
      }
      while ( (int)v17 <= (int)&et_2[26] );

      p_h = &h;
      v20 = (uint16 *)v50;
      do
      {
        v21 = *v20++;
        p_h->ID = v21;
        p_h = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)p_h + 2);
      }
      while ( (int)v20 <= (int)v51 );

      if ( !v15 )
      {
        *(retval_1B3598 *)&et_2[2] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_Question(&p);
        v22 = *(_DWORD *)&et_2[262];
        v23 = v50;
        v24 = (__int16 *)&et_2[2];
        do
        {
          v25 = *v24++;
          *v23++ = v25;
        }
        while ( (int)v24 <= (int)&et_2[260] );

        p_q = &q;
        v27 = (__int16 *)v50;
        do
        {
          v28 = *v27++;
          *(_WORD *)p_q->Name.Data = v28;
          p_q = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_q + 2);
        }
        while ( (int)v27 <= (int)&v52 );

        if ( !v22 )
        {
          v29 = et_2;
          p_query = &query;
          do
          {
            v31 = *(_WORD *)p_query->Name.Data;
            p_query = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_query + 2);
            *v29++ = v31;
          }
          while ( (int)p_query <= (int)&query.Class );

          v32 = (uint16 *)&et_2[260];
          v33 = &h;
          do
          {
            v34 = v33->ID;
            v33 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v33 + 2);
            *v32++ = v34;
          }
          while ( (int)v33 <= (int)&h.RCode );

          v35 = &v46;
          v36 = &q;
          do
          {
            v37 = *(_WORD *)v36->Name.Data;
            v36 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v36 + 2);
            *(_WORD *)v35->Name.Data = v37;
            v35 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v35 + 2);
          }
          while ( (int)v36 <= (int)&q.Class );

          if ( net_checkResponse(
                 id,
                 *(vendor_golang_org_x_net_dns_dnsmessage_Question *)et_2,
                 *(vendor_golang_org_x_net_dns_dnsmessage_Header *)&et_2[260],
                 v46) )
          {
            ((void (*)(void))loc_8F074)();
            v38 = &result._r1;
            v39 = &h;
            do
            {
              v40 = v39->ID;
              v39 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v39 + 2);
              v38->ID = v40;
              v38 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v38 + 2);
            }
            while ( (int)v39 <= (int)&h.RCode );

            result._r2.tab = nullptr;
            result._r2.data = nullptr;
            return result;
          }
        }
      }
    }

    v41 = ((int (__fastcall *)(_DWORD, retval_1BF520 *, _DWORD, _DWORD))loc_8ECA0)(
            0,
            &result,
            *(_DWORD *)&et_2[22],
            *(_DWORD *)&et_2[18]);
    v44 = &result._r1;
    do
    {
      v44->ID = v41;
      v44 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v44 + 2);
    }
    while ( (int)v44 <= (int)&result._r1.RCode );

    result._r2.tab = v43;
    result._r2.data = v42;
  }

  return result;
}
