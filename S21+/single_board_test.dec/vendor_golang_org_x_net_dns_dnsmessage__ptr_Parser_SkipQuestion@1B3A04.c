// vendor/golang.org/x/net/dns/dnsmessage.(*Parser).SkipQuestion
error_0 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_SkipQuestion(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  unsigned int section; // r3
  internal_abi_ITab *tab; // r3
  void *data; // r4
  signed __int32 len; // r1
  uint8 *array; // r3
  signed __int32 off; // r4
  signed __int32 v10; // r0
  int v11; // r5
  internal_abi_ITab *v12; // r3
  void *v13; // r5
  internal_abi_ITab *v14; // r3
  void *v15; // r4
  internal_abi_ITab *v16; // r1
  void *v17; // r3
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *v19; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v20; // r0
  void *v21; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v22; // r0
  void *v23; // r1
  internal_abi_ITab *v24; // [sp+10h] [bp-10h]
  internal_abi_ITab *v25; // [sp+14h] [bp-Ch]
  internal_abi_ITab *v26; // [sp+14h] [bp-Ch]
  void *v27; // [sp+1Ch] [bp-4h]
  error_0 result; // [sp+28h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  section = p->section;
  if ( section >= 2 )
  {
    if ( section <= 2 )
    {
      p->resHeaderValid = 0;
      if ( p->header.questions == p->index )
      {
        p->index = 0;
        ++p->section;
        tab = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab;
        data = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data;
      }
      else
      {
        tab = nullptr;
        data = nullptr;
      }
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

  if ( tab )
  {
    result.tab = tab;
    result.data = data;
  }
  else
  {
    len = p->msg.len;
    array = p->msg.array;
    off = p->off;
    v10 = off;
    while ( 1 )
    {
      if ( off >= len )
      {
        v12 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
        v13 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
        goto LABEL_xB50;
      }

      if ( off >= (unsigned int)len )
      {
        runtime_panicIndex();
      }

      v11 = array[off];
      if ( (v11 & 0xC0) != 0 )
      {
        break;
      }

      array[off];
      if ( !array[off] )
      {
        v10 = off + 1;

LABEL_xB20:
        v12 = nullptr;
        v13 = nullptr;
        goto LABEL_xB50;
      }

      off += v11 + 1;
      if ( len < off )
      {
        v12 = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.tab;
        v13 = vendor_golang_org_x_net_dns_dnsmessage_errCalcLen.data;
        goto LABEL_xB50;
      }
    }

    if ( (v11 & 0xC0) == 192 )
    {
      v10 = off + 2;
      goto LABEL_xB20;
    }

    v12 = vendor_golang_org_x_net_dns_dnsmessage_errReserved.tab;
    v13 = vendor_golang_org_x_net_dns_dnsmessage_errReserved.data;

LABEL_xB50:
    if ( v12 )
    {
      v24 = v12;
      v22 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
      v22->s.len = 22;
      v22->s.str = (uint8 *)"skipping Question Name";
      v22->err.tab = v24;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v23 = v13;
        *v1 = v13;
      }
      else
      {
        v23 = v13;
      }

      v22->err.data = v23;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = v22;
    }
    else
    {
      if ( len >= v10 + 2 )
      {
        v10 += 2;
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
        v26 = v14;
        v20 = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
        v20->s.len = 22;
        v20->s.str = (uint8 *)"skipping Question Type";
        v20->err.tab = v26;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v21 = v15;
          *v1 = v15;
        }
        else
        {
          v21 = v15;
        }

        v20->err.data = v21;
        result.tab = (internal_abi_ITab *)"`]-";
        result.data = v20;
      }
      else
      {
        if ( len >= v10 + 2 )
        {
          v16 = nullptr;
          v10 += 2;
          v17 = nullptr;
        }
        else
        {
          v16 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.tab;
          v17 = vendor_golang_org_x_net_dns_dnsmessage_errBaseLen.data;
        }

        if ( v16 )
        {
          v25 = v16;
          v27 = v17;
          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = 23;
          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.str = (uint8 *)"skipping Question Class";
          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.tab = v25;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v19 = v27;
            *v1 = v27;
          }
          else
          {
            v19 = v27;
          }

          p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.data = v19;
          result.tab = (internal_abi_ITab *)"`]-";
          result.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
        }
        else
        {
          p->off = v10;
          ++p->index;
          result.tab = nullptr;
          result.data = nullptr;
        }
      }
    }
  }

  return result;
}
