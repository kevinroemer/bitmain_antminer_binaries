// vendor/golang.org/x/net/dns/dnsmessage.(*header).unpack
retval_1B280C __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_header_unpack(
        vendor_golang_org_x_net_dns_dnsmessage_header *h,
        _slice_uint8 msg,
        int off)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  unsigned __int32 v6; // r2
  internal_abi_ITab *tab; // r3
  uint16 v8; // r5
  void *data; // r6
  uint8 *array; // r4
  unsigned __int32 v11; // r3
  void *v12; // r5
  uint16 v13; // r6
  unsigned __int32 v14; // r8
  internal_abi_ITab *v15; // r2
  unsigned __int32 v16; // r5
  uint8 v17; // r2
  unsigned __int32 v18; // r2
  void *v19; // r5
  uint16 v20; // r6
  unsigned __int32 v21; // r8
  internal_abi_ITab *v22; // r3
  unsigned __int32 v23; // r5
  uint8 v24; // r3
  unsigned __int32 v25; // r3
  void *v26; // r5
  uint16 v27; // r6
  unsigned __int32 v28; // r8
  internal_abi_ITab *v29; // r2
  unsigned __int32 v30; // r5
  uint8 v31; // r2
  unsigned __int32 v32; // r2
  void *v33; // r5
  uint16 v34; // r6
  unsigned __int32 v35; // r8
  internal_abi_ITab *v36; // r3
  unsigned __int32 v37; // r5
  uint8 v38; // r3
  int v39; // r3
  internal_abi_ITab *v40; // r1
  uint16 v41; // r4
  unsigned __int32 v42; // r5
  void *v43; // r2
  unsigned __int32 v44; // r5
  uint8 v45; // r2
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *v47; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v48; // r0
  void *v49; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v50; // r0
  void *v51; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v52; // r0
  void *v53; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v54; // r0
  void *v55; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v56; // r0
  void *v57; // r1
  internal_abi_ITab *v58; // [sp+10h] [bp-8h]
  internal_abi_ITab *v59; // [sp+10h] [bp-8h]
  internal_abi_ITab *v60; // [sp+10h] [bp-8h]
  internal_abi_ITab *v61; // [sp+10h] [bp-8h]
  internal_abi_ITab *v62; // [sp+10h] [bp-8h]
  internal_abi_ITab *v63; // [sp+10h] [bp-8h]
  void *v64; // [sp+14h] [bp-4h]
  retval_1B280C result; // [sp+30h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = off + 2;
  if ( msg.len >= off + 2 )
  {
    if ( msg.len <= (unsigned int)off )
    {
      runtime_panicIndex();
    }

    array = msg.array;
    if ( msg.len <= (unsigned int)(off + 1) )
    {
      runtime_panicIndex();
    }

    v8 = msg.array[off + 1] | (msg.array[off] << 8);
    tab = nullptr;
    data = nullptr;
  }
  else
  {
    tab = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
    v8 = 0;
    v6 = off;
    data = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
    array = msg.array;
  }

  h->id = v8;
  if ( tab )
  {
    v63 = tab;
    v56 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
    v56->s.len = 2;
    v56->s.str = (uint8 *)"id";
    v56->err.tab = v63;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v57 = data;
      *v3 = data;
    }
    else
    {
      v57 = data;
    }

    v56->err.data = v57;
    result._r0 = off;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = v56;
  }
  else
  {
    v11 = v6 + 2;
    if ( msg.len >= (int)(v6 + 2) )
    {
      if ( msg.len <= v6 )
      {
        runtime_panicIndex();
      }

      v16 = v6 + 1;
      v17 = array[v6];
      if ( msg.len <= v16 )
      {
        runtime_panicIndex();
      }

      v14 = array[v16];
      v13 = v14 | (v17 << 8);
      v15 = nullptr;
      v12 = nullptr;
    }
    else
    {
      v12 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
      v13 = 0;
      v14 = v6;
      v15 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
      v11 = v14;
    }

    h->bits = v13;
    if ( v15 )
    {
      v62 = v15;
      v54 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
      v54->s.len = 4;
      v54->s.str = (uint8 *)"bits";
      v54->err.tab = v62;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v55 = v12;
        *(_DWORD *)v14 = v12;
      }
      else
      {
        v55 = v12;
      }

      v54->err.data = v55;
      result._r0 = off;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = v54;
    }
    else
    {
      v18 = v11 + 2;
      if ( msg.len >= (int)(v11 + 2) )
      {
        if ( msg.len <= v11 )
        {
          runtime_panicIndex();
        }

        v23 = v11 + 1;
        v24 = array[v11];
        if ( msg.len <= v23 )
        {
          runtime_panicIndex();
        }

        v21 = array[v23];
        v20 = v21 | (v24 << 8);
        v22 = nullptr;
        v19 = nullptr;
      }
      else
      {
        v19 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
        v20 = 0;
        v21 = v11;
        v22 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
        v18 = v21;
      }

      h->questions = v20;
      if ( v22 )
      {
        v61 = v22;
        v52 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
        v52->s.len = 9;
        v52->s.str = (uint8 *)"questions";
        v52->err.tab = v61;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v53 = v19;
          *(_DWORD *)v21 = v19;
        }
        else
        {
          v53 = v19;
        }

        v52->err.data = v53;
        result._r0 = off;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = v52;
      }
      else
      {
        v25 = v18 + 2;
        if ( msg.len >= (int)(v18 + 2) )
        {
          if ( msg.len <= v18 )
          {
            runtime_panicIndex();
          }

          v30 = v18 + 1;
          v31 = array[v18];
          if ( msg.len <= v30 )
          {
            runtime_panicIndex();
          }

          v28 = array[v30];
          v27 = v28 | (v31 << 8);
          v29 = nullptr;
          v26 = nullptr;
        }
        else
        {
          v26 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
          v27 = 0;
          v28 = v18;
          v29 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
          v25 = v28;
        }

        h->answers = v27;
        if ( v29 )
        {
          v60 = v29;
          v50 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
          v50->s.len = 7;
          v50->s.str = (uint8 *)"answers";
          v50->err.tab = v60;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v51 = v26;
            *(_DWORD *)v28 = v26;
          }
          else
          {
            v51 = v26;
          }

          v50->err.data = v51;
          result._r0 = off;
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = v50;
        }
        else
        {
          v32 = v25 + 2;
          if ( msg.len >= (int)(v25 + 2) )
          {
            if ( msg.len <= v25 )
            {
              runtime_panicIndex();
            }

            v37 = v25 + 1;
            v38 = array[v25];
            if ( msg.len <= v37 )
            {
              runtime_panicIndex();
            }

            v35 = array[v37];
            v34 = v35 | (v38 << 8);
            v36 = nullptr;
            v33 = nullptr;
          }
          else
          {
            v33 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
            v34 = 0;
            v35 = v25;
            v36 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
            v32 = v35;
          }

          h->authorities = v34;
          if ( v36 )
          {
            v59 = v36;
            v48 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
            v48->s.len = 11;
            v48->s.str = (uint8 *)"authorities";
            v48->err.tab = v59;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v49 = v33;
              *(_DWORD *)v35 = v33;
            }
            else
            {
              v49 = v33;
            }

            v48->err.data = v49;
            result._r0 = off;
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = v48;
          }
          else
          {
            v39 = v32 + 2;
            if ( msg.len >= (int)(v32 + 2) )
            {
              if ( msg.len <= v32 )
              {
                runtime_panicIndex();
              }

              v44 = v32 + 1;
              v45 = array[v32];
              if ( msg.len <= v44 )
              {
                runtime_panicIndex();
              }

              v41 = array[v44] | (v45 << 8);
              v40 = nullptr;
              v43 = nullptr;
            }
            else
            {
              v40 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
              v41 = 0;
              v42 = v32;
              v43 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
              v39 = v42;
            }

            h->additionals = v41;
            if ( v40 )
            {
              v64 = v43;
              v58 = v40;
              p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
              p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = 11;
              p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.str = (uint8 *)"additionals";
              p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.tab = v58;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier1();
                v47 = v64;
                *(_DWORD *)v35 = v64;
              }
              else
              {
                v47 = v64;
              }

              p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.data = v47;
              result._r0 = off;
              result._r1.tab = (internal_abi_ITab *)"`]-";
              result._r1.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
            }
            else
            {
              result._r0 = v39;
              result._r1.tab = nullptr;
              result._r1.data = nullptr;
            }
          }
        }
      }
    }
  }

  return result;
}
