// vendor/golang.org/x/net/dns/dnsmessage.(*ResourceHeader).unpack
retval_1B501C __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_ResourceHeader_unpack(
        vendor_golang_org_x_net_dns_dnsmessage_ResourceHeader *h,
        _slice_uint8 msg,
        int off)
{
  void **v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r11
  unsigned __int32 r0; // r2
  void *v8; // r3
  uint8 *array; // r4
  unsigned __int16 v10; // r5
  internal_abi_ITab *tab; // r0
  unsigned __int32 v12; // r3
  void *v13; // r5
  internal_abi_ITab *v14; // r0
  unsigned __int16 v15; // r7
  unsigned __int32 v16; // r0
  uint8 v17; // r2
  unsigned __int32 v18; // r2
  void *v19; // r5
  internal_abi_ITab *v20; // r0
  uint32 v21; // r7
  int v22; // r3
  internal_abi_ITab *v23; // r0
  void *v24; // r1
  uint16 v25; // r4
  unsigned __int32 v26; // r0
  uint8 v27; // r2
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *v29; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v30; // r0
  void *v31; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v32; // r0
  void *v33; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v34; // r0
  void *v35; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v36; // r0
  void *data; // r1
  retval_1B5FE0 v38; // [sp+18h] [bp-14h]
  internal_abi_ITab *v39; // [sp+24h] [bp-8h]
  internal_abi_ITab *v40; // [sp+24h] [bp-8h]
  internal_abi_ITab *v41; // [sp+24h] [bp-8h]
  internal_abi_ITab *v42; // [sp+24h] [bp-8h]
  void *v43; // [sp+28h] [bp-4h]
  void *v44; // [sp+28h] [bp-4h]
  retval_1B501C result; // [sp+44h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = (char)h->Name.Data[0];
  v38 = vendor_golang_org_x_net_dns_dnsmessage__ptr_Name_unpack(&h->Name, msg, off);
  if ( v38._r1.tab )
  {
    v36 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
    v36->s.len = 4;
    v36->s.str = (uint8 *)"Name";
    v36->err.tab = v38._r1.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = v38._r1.data;
      *v3 = v38._r1.data;
    }
    else
    {
      data = v38._r1.data;
    }

    v36->err.data = data;
    result._r0 = off;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = v36;
  }
  else
  {
    r0 = v38._r0 + 2;
    if ( msg.len >= v38._r0 + 2 )
    {
      if ( msg.len <= (unsigned int)v38._r0 )
      {
        runtime_panicIndex();
      }

      array = msg.array;
      if ( msg.len <= (unsigned int)(v38._r0 + 1) )
      {
        runtime_panicIndex();
      }

      v10 = msg.array[v38._r0 + 1] | (msg.array[v38._r0] << 8);
      tab = nullptr;
      v8 = nullptr;
    }
    else
    {
      v8 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
      array = msg.array;
      v10 = 0;
      tab = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
      r0 = v38._r0;
    }

    h->Type = v10;
    if ( tab )
    {
      v44 = v8;
      v42 = tab;
      v34 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
      v34->s.len = 4;
      v34->s.str = (uint8 *)"Type";
      v34->err.tab = v42;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v35 = v44;
        *v3 = v44;
      }
      else
      {
        v35 = v44;
      }

      v34->err.data = v35;
      result._r0 = off;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = v34;
    }
    else
    {
      v12 = r0 + 2;
      if ( msg.len >= (int)(r0 + 2) )
      {
        if ( msg.len <= r0 )
        {
          runtime_panicIndex();
        }

        v16 = r0 + 1;
        v17 = array[r0];
        if ( msg.len <= v16 )
        {
          runtime_panicIndex();
        }

        v3 = (void **)array[v16];
        v15 = (unsigned __int16)v3 | (v17 << 8);
        v14 = nullptr;
        v13 = nullptr;
      }
      else
      {
        v13 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
        v14 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
        v15 = 0;
        v12 = r0;
      }

      h->Class = v15;
      if ( v14 )
      {
        v41 = v14;
        v32 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
        v32->s.len = 5;
        v32->s.str = (uint8 *)"Class";
        v32->err.tab = v41;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v33 = v13;
          *v3 = v13;
        }
        else
        {
          v33 = v13;
        }

        v32->err.data = v33;
        result._r0 = off;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = v32;
      }
      else
      {
        v18 = v12 + 4;
        if ( msg.len >= (int)(v12 + 4) )
        {
          if ( msg.len <= v12 )
          {
            runtime_panicIndex();
          }

          if ( msg.len <= v12 + 1 )
          {
            runtime_panicIndex();
          }

          if ( msg.len <= v12 + 2 )
          {
            runtime_panicIndex();
          }

          if ( msg.len <= v12 + 3 )
          {
            runtime_panicIndex();
          }

          v21 = (array[v12] << 24) | (array[v12 + 1] << 16) | (array[v12 + 2] << 8) | array[v12 + 3];
          v20 = nullptr;
          v19 = nullptr;
        }
        else
        {
          v19 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
          v20 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
          v21 = 0;
          v18 = v12;
        }

        h->TTL = v21;
        if ( v20 )
        {
          v40 = v20;
          v30 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
          v30->s.len = 3;
          v30->s.str = (uint8 *)"TTL";
          v30->err.tab = v40;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v31 = v19;
            *v3 = v19;
          }
          else
          {
            v31 = v19;
          }

          v30->err.data = v31;
          result._r0 = off;
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = v30;
        }
        else
        {
          v22 = v18 + 2;
          if ( msg.len >= (int)(v18 + 2) )
          {
            if ( msg.len <= v18 )
            {
              runtime_panicIndex();
            }

            v26 = v18 + 1;
            v27 = array[v18];
            if ( msg.len <= v26 )
            {
              runtime_panicIndex();
            }

            v25 = array[v26] | (v27 << 8);
            v23 = nullptr;
            v24 = nullptr;
          }
          else
          {
            v23 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
            v24 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
            v25 = 0;
            v22 = v18;
          }

          h->Length = v25;
          if ( v23 )
          {
            v39 = v23;
            v43 = v24;
            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = 6;
            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.str = (uint8 *)"Length";
            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.tab = v39;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v29 = v43;
              *v3 = v43;
            }
            else
            {
              v29 = v43;
            }

            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.data = v29;
            result._r0 = off;
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
          }
          else
          {
            result._r0 = v22;
            result._r1.tab = nullptr;
            result._r1.data = nullptr;
          }
        }
      }
    }
  }

  return result;
}
