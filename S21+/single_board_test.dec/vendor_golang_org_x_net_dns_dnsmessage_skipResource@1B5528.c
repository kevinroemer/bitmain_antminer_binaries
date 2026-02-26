// vendor/golang.org/x/net/dns/dnsmessage.skipResource
retval_1B5528 __gostk vendor_golang_org_x_net_dns_dnsmessage_skipResource(_slice_uint8 msg, int off)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r3
  int v6; // r5
  void *data; // r5
  internal_abi_ITab *tab; // r1
  unsigned __int32 v9; // r3
  internal_abi_ITab *v10; // r5
  void *v11; // r6
  internal_abi_ITab *v12; // r5
  void *v13; // r6
  internal_abi_ITab *v14; // r5
  void *v15; // r6
  unsigned __int32 v16; // r5
  internal_abi_ITab *v17; // r1
  void *v18; // r4
  unsigned __int16 v19; // r6
  unsigned __int32 v20; // r6
  uint8 v21; // r3
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *v23; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v24; // r0
  void *v25; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v26; // r0
  void *v27; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v28; // r0
  void *v29; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v30; // r0
  void *v31; // r1
  internal_abi_ITab *v32; // [sp+10h] [bp-10h]
  internal_abi_ITab *v33; // [sp+14h] [bp-Ch]
  retval_1B5528 result; // [sp+34h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = off;
  while ( 1 )
  {
    if ( msg.len <= v5 )
    {
      data = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
      tab = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
      v9 = off;
      goto LABEL_x55F0;
    }

    if ( msg.len <= (unsigned int)v5 )
    {
      runtime_panicIndex();
    }

    v6 = msg.array[v5];
    if ( (v6 & 0xC0) != 0 )
    {
      break;
    }

    msg.array[v5];
    if ( !msg.array[v5] )
    {
      v9 = v5 + 1;

LABEL_x55B0:
      tab = nullptr;
      data = nullptr;
      goto LABEL_x55F0;
    }

    v5 += v6 + 1;
    if ( msg.len < v5 )
    {
      data = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.data;
      tab = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.tab;
      v9 = off;
      goto LABEL_x55F0;
    }
  }

  if ( (v6 & 0xC0) == 192 )
  {
    v9 = v5 + 2;
    goto LABEL_x55B0;
  }

  data = vendor_golang_org_x_net_dns_dnsmessage_errReserved.data;
  tab = vendor_golang_org_x_net_dns_dnsmessage_errReserved.tab;
  v9 = off;

LABEL_x55F0:
  if ( tab )
  {
    v32 = tab;
    v30 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
    v30->s.len = 4;
    v30->s.str = (uint8 *)"Name";
    v30->err.tab = v32;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v31 = data;
      *v2 = data;
    }
    else
    {
      v31 = data;
    }

    v30->err.data = v31;
    result._r0 = off;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = v30;
  }
  else
  {
    if ( msg.len >= (int)(v9 + 2) )
    {
      v9 += 2;
      v11 = nullptr;
      v10 = nullptr;
    }
    else
    {
      v10 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
      v11 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
    }

    if ( v10 )
    {
      v28 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
      v28->s.len = 4;
      v28->s.str = (uint8 *)"Type";
      v28->err.tab = v10;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v29 = v11;
        *v2 = v11;
      }
      else
      {
        v29 = v11;
      }

      v28->err.data = v29;
      result._r0 = off;
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = v28;
    }
    else
    {
      if ( msg.len >= (int)(v9 + 2) )
      {
        v9 += 2;
        v13 = nullptr;
        v12 = nullptr;
      }
      else
      {
        v12 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
        v13 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
      }

      if ( v12 )
      {
        v26 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
        v26->s.len = 5;
        v26->s.str = (uint8 *)"Class";
        v26->err.tab = v12;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v27 = v13;
          *v2 = v13;
        }
        else
        {
          v27 = v13;
        }

        v26->err.data = v27;
        result._r0 = off;
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = v26;
      }
      else
      {
        if ( msg.len >= (int)(v9 + 4) )
        {
          v9 += 4;
          v15 = nullptr;
          v14 = nullptr;
        }
        else
        {
          v14 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
          v15 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
        }

        if ( v14 )
        {
          v24 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
          v24->s.len = 3;
          v24->s.str = (uint8 *)"TTL";
          v24->err.tab = v14;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v25 = v15;
            *v2 = v15;
          }
          else
          {
            v25 = v15;
          }

          v24->err.data = v25;
          result._r0 = off;
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = v24;
        }
        else
        {
          v16 = v9 + 2;
          if ( msg.len >= (int)(v9 + 2) )
          {
            if ( msg.len <= v9 )
            {
              runtime_panicIndex();
            }

            v20 = v9 + 1;
            v21 = msg.array[v9];
            if ( msg.len <= v20 )
            {
              runtime_panicIndex();
            }

            v19 = msg.array[v20] | (v21 << 8);
            v17 = nullptr;
            v18 = nullptr;
          }
          else
          {
            v17 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
            v18 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
            v19 = 0;
            v16 = v9;
          }

          if ( v17 )
          {
            v33 = v17;
            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = 6;
            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.str = (uint8 *)"Length";
            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.tab = v33;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v23 = v18;
              *v2 = v18;
            }
            else
            {
              v23 = v18;
            }

            p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.data = v23;
            result._r0 = off;
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
          }

          else if ( msg.len >= (int)(v19 + v16) )
          {
            result._r0 = v19 + v16;
            result._r1.tab = nullptr;
            result._r1.data = nullptr;
          }
          else
          {
            result._r0 = off;
            result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errResourceLen;
          }
        }
      }
    }
  }

  return result;
}
