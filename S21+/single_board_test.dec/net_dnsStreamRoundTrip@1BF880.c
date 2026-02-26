// net.dnsStreamRoundTrip
retval_1BF880 __gostk net_dnsStreamRoundTrip(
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
  internal_abi_ITab *tab; // r1
  uint8 *v11; // r0
  int v12; // r3
  int v13; // r4
  int v14; // r1
  unsigned __int32 v15; // r2
  internal_abi_ITab *v16; // r3
  unsigned int v17; // r3
  int v18; // r0
  _WORD *v19; // r2
  __int16 *v20; // r1
  __int16 v21; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Header *p_h; // r2
  uint16 *v23; // r1
  uint16 v24; // t1
  int v25; // r0
  _WORD *v26; // r2
  __int16 *v27; // r1
  __int16 v28; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_q; // r2
  __int16 *v30; // r1
  __int16 v31; // t1
  _WORD *v32; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *p_query; // r1
  __int16 v34; // t1
  uint16 *v35; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *v36; // r1
  uint16 v37; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Question *v38; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Question *v39; // r1
  __int16 v40; // t1
  vendor_golang_org_x_net_dns_dnsmessage_Header *v41; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *v42; // r1
  uint16 v43; // t1
  uint16 v44; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Header *v45; // r1
  uint16 v46; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Header *v47; // r1
  uint16 v48; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Header *v49; // r1
  uint16 v50; // r0
  void *v51; // r2
  internal_abi_ITab *v52; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v53; // r1
  uint16 v54; // r0
  void *v55; // r2
  internal_abi_ITab *v56; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v57; // r1
  uint16 v58; // r0
  internal_abi_ITab *v59; // r2
  void *v60; // r3
  vendor_golang_org_x_net_dns_dnsmessage_Header *v61; // r1
  _BYTE et_2[274]; // [sp+6h] [bp-472h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Question v63; // [sp+118h] [bp-360h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Question q; // [sp+222h] [bp-256h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_Header h; // [sp+326h] [bp-152h] BYREF
  _BYTE v67[12]; // [sp+334h] [bp-144h] BYREF
  uint16 v68[123]; // [sp+340h] [bp-138h] BYREF
  __int16 v69; // [sp+436h] [bp-42h] BYREF
  int l; // [sp+438h] [bp-40h]
  signed __int32 b_cap_0; // [sp+43Ch] [bp-3Ch]
  vendor_golang_org_x_net_dns_dnsmessage_Parser p; // [sp+440h] [bp-38h] BYREF
  uint8 *b_array_1; // [sp+470h] [bp-8h]
  uint8 *b_array_0; // [sp+474h] [bp-4h]
  retval_1BF880 result; // [sp+598h] [bp+120h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = ((int (__fastcall *)(_DWORD, retval_1BF880 *))loc_8ECA0)(0, &result);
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
    v58 = ((int (__fastcall *)(_DWORD, retval_1BF880 *))loc_8ECA0)(0, &result);
    v61 = &result._r1;
    do
    {
      v61->ID = v58;
      v61 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v61 + 2);
    }
    while ( (int)v61 <= (int)&result._r1.RCode );

    result._r2.tab = v59;
    result._r2.data = v60;
  }
  else
  {
    *(_DWORD *)&et_2[10] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 1280, 1280);
    v9 = *(uint8 **)&et_2[10];
    b_array_0 = *(uint8 **)&et_2[10];
    tab = c.tab;
    if ( c.tab )
    {
      tab = runtime_typeAssert(&net__typeAssert_0, c.tab->Type);
      v9 = b_array_0;
    }

    *(_DWORD *)&et_2[6] = v9;
    *(_DWORD *)&et_2[10] = 2;
    *(_DWORD *)&et_2[14] = 1280;
    *(retval_9ABB4 *)&et_2[22] = io_ReadAtLeast(
                                   (io_Reader_0)__PAIR64__((unsigned int)c.data, (unsigned int)tab),
                                   *(_slice_uint8 *)&et_2[6],
                                   2);
    if ( *(_DWORD *)&et_2[26] )
    {
      v54 = ((int (__fastcall *)(_DWORD, retval_1BF880 *, _DWORD, _DWORD))loc_8ECA0)(
              0,
              &result,
              *(_DWORD *)&et_2[30],
              *(_DWORD *)&et_2[26]);
      v57 = &result._r1;
      do
      {
        v57->ID = v54;
        v57 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v57 + 2);
      }
      while ( (int)v57 <= (int)&result._r1.RCode );

      result._r2.tab = v56;
      result._r2.data = v55;
    }
    else
    {
      v11 = b_array_0;
      v12 = *b_array_0;
      v13 = b_array_0[1];
      v14 = v13 | (v12 << 8);
      l = v14;
      if ( v14 > 1280 )
      {
        *(_DWORD *)&et_2[10] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v13 | (v12 << 8), v13 | (v12 << 8));
        v11 = *(uint8 **)&et_2[10];
        v14 = l;
        v15 = l;
      }
      else
      {
        v15 = 1280;
      }

      if ( v15 < v14 )
      {
        runtime_panicSliceAcap();
      }

      b_array_1 = v11;
      b_cap_0 = v15;
      v16 = c.tab;
      if ( c.tab )
      {
        *(_DWORD *)&et_2[6] = runtime_typeAssert(&net__typeAssert_1, c.tab->Type);
        v14 = l;
        v15 = b_cap_0;
        v16 = *(internal_abi_ITab **)&et_2[6];
        v11 = b_array_1;
      }

      *(_DWORD *)&et_2[6] = v11;
      *(_DWORD *)&et_2[10] = v14;
      *(_DWORD *)&et_2[14] = v15;
      *(retval_9ABB4 *)&et_2[22] = io_ReadAtLeast(
                                     (io_Reader_0)__PAIR64__((unsigned int)c.data, (unsigned int)v16),
                                     *(_slice_uint8 *)&et_2[6],
                                     v14);
      if ( *(_DWORD *)&et_2[26] )
      {
        v50 = ((int (__fastcall *)(_DWORD, retval_1BF880 *, _DWORD, _DWORD))loc_8ECA0)(
                0,
                &result,
                *(_DWORD *)&et_2[30],
                *(_DWORD *)&et_2[26]);
        v53 = &result._r1;
        do
        {
          v53->ID = v50;
          v53 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v53 + 2);
        }
        while ( (int)v53 <= (int)&result._r1.RCode );

        result._r2.tab = v52;
        result._r2.data = v51;
      }
      else
      {
        ((void (__fastcall *)(_DWORD, vendor_golang_org_x_net_dns_dnsmessage_Parser *))loc_8ECA0)(0, &p);
        if ( b_cap_0 < v17 )
        {
          runtime_panicSliceAcap();
        }

        *(_DWORD *)&et_2[2] = b_array_1;
        *(_DWORD *)&et_2[6] = v17;
        *(_DWORD *)&et_2[10] = b_cap_0;
        *(retval_1B2E08 *)&et_2[14] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_Start(
                                        &p,
                                        *(_slice_uint8 *)&et_2[2]);
        v18 = *(_DWORD *)&et_2[30];
        v19 = v67;
        v20 = (__int16 *)&et_2[14];
        do
        {
          v21 = *v20++;
          *v19++ = v21;
        }
        while ( (int)v20 <= (int)&et_2[26] );

        p_h = &h;
        v23 = (uint16 *)v67;
        do
        {
          v24 = *v23++;
          p_h->ID = v24;
          p_h = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)p_h + 2);
        }
        while ( (int)v23 <= (int)v68 );

        if ( v18 )
        {
          v48 = ((int (__fastcall *)(_DWORD, retval_1BF880 *))loc_8ECA0)(0, &result);
          v49 = &result._r1;
          do
          {
            v49->ID = v48;
            v49 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v49 + 2);
          }
          while ( (int)v49 <= (int)&result._r1.RCode );

          result._r2 = net_errCannotUnmarshalDNSMessage;
        }
        else
        {
          *(retval_1B3598 *)&et_2[2] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_Question(&p);
          v25 = *(_DWORD *)&et_2[262];
          v26 = v67;
          v27 = (__int16 *)&et_2[2];
          do
          {
            v28 = *v27++;
            *v26++ = v28;
          }
          while ( (int)v27 <= (int)&et_2[260] );

          p_q = &q;
          v30 = (__int16 *)v67;
          do
          {
            v31 = *v30++;
            *(_WORD *)p_q->Name.Data = v31;
            p_q = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_q + 2);
          }
          while ( (int)v30 <= (int)&v69 );

          if ( v25 )
          {
            v46 = ((int (__fastcall *)(_DWORD, retval_1BF880 *))loc_8ECA0)(0, &result);
            v47 = &result._r1;
            do
            {
              v47->ID = v46;
              v47 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v47 + 2);
            }
            while ( (int)v47 <= (int)&result._r1.RCode );

            result._r2 = net_errCannotUnmarshalDNSMessage;
          }
          else
          {
            v32 = et_2;
            p_query = &query;
            do
            {
              v34 = *(_WORD *)p_query->Name.Data;
              p_query = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)p_query + 2);
              *v32++ = v34;
            }
            while ( (int)p_query <= (int)&query.Class );

            v35 = (uint16 *)&et_2[260];
            v36 = &h;
            do
            {
              v37 = v36->ID;
              v36 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v36 + 2);
              *v35++ = v37;
            }
            while ( (int)v36 <= (int)&h.RCode );

            v38 = &v63;
            v39 = &q;
            do
            {
              v40 = *(_WORD *)v39->Name.Data;
              v39 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v39 + 2);
              *(_WORD *)v38->Name.Data = v40;
              v38 = (vendor_golang_org_x_net_dns_dnsmessage_Question *)((char *)v38 + 2);
            }
            while ( (int)v39 <= (int)&q.Class );

            if ( net_checkResponse(
                   id,
                   *(vendor_golang_org_x_net_dns_dnsmessage_Question *)et_2,
                   *(vendor_golang_org_x_net_dns_dnsmessage_Header *)&et_2[260],
                   v63) )
            {
              ((void (*)(void))loc_8F074)();
              v41 = &result._r1;
              v42 = &h;
              do
              {
                v43 = v42->ID;
                v42 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v42 + 2);
                v41->ID = v43;
                v41 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v41 + 2);
              }
              while ( (int)v42 <= (int)&h.RCode );

              result._r2.tab = nullptr;
              result._r2.data = nullptr;
            }
            else
            {
              v44 = ((int (__fastcall *)(_DWORD, retval_1BF880 *))loc_8ECA0)(0, &result);
              v45 = &result._r1;
              do
              {
                v45->ID = v44;
                v45 = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)v45 + 2);
              }
              while ( (int)v45 <= (int)&result._r1.RCode );

              result._r2 = net_errInvalidDNSResponse;
            }
          }
        }
      }
    }
  }

  return result;
}
