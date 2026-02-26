// vendor/golang.org/x/net/dns/dnsmessage.(*Parser).skipResource
error_0 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_skipResource(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p,
        unsigned __int8 sec)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r1
  unsigned int v6; // r1
  unsigned int section; // r2
  internal_abi_ITab *tab; // r1
  void *data; // r2
  uint16 authorities; // r1
  __int32 v11; // r0
  uint8 *str; // r1
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *v13; // r2
  void *v14; // r0
  string msg_4; // [sp+8h] [bp-24h]
  uint8 **off; // [sp+10h] [bp-1Ch]
  string offa; // [sp+10h] [bp-1Ch]
  retval_1B5528 v18; // [sp+14h] [bp-18h]
  string v19; // [sp+18h] [bp-14h]
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // [sp+28h] [bp-4h]
  error_0 result; // [sp+38h] [bp+Ch]
  error_0 r1; // 0:^20.8

  v4 = *(_DWORD *)(v3 + 8);
  if ( p->resHeaderValid && p->section == sec )
  {
    v5 = p->off + p->resHeaderLength;
    if ( p->msg.len < v5 )
    {
      return vendor_golang_org_x_net_dns_dnsmessage_errResourceLen;
    }

    p->off = v5;
    p->resHeaderValid = 0;
    ++p->index;
    result.tab = nullptr;
    result.data = nullptr;
    return result;
  }

  v6 = sec;
  section = p->section;
  if ( sec > section )
  {
    tab = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.tab;
    data = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.data;
    goto LABEL_x410;
  }

  if ( section <= sec )
  {
    p->resHeaderValid = 0;
    if ( v6 > 3 )
    {
      if ( v6 == 4 )
      {
        authorities = p->header.authorities;
        goto LABEL_x3D0;
      }

      if ( v6 == 5 )
      {
        authorities = p->header.additionals;
        goto LABEL_x3D0;
      }
    }
    else
    {
      if ( v6 == 2 )
      {
        authorities = p->header.questions;
        goto LABEL_x3D0;
      }

      if ( v6 == 3 )
      {
        authorities = p->header.answers;
        goto LABEL_x3D0;
      }
    }

    authorities = 0;

LABEL_x3D0:
    if ( authorities == p->index )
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

    goto LABEL_x410;
  }

  tab = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab;
  data = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data;

LABEL_x410:
  if ( tab )
  {
    result.tab = tab;
    result.data = data;
  }
  else
  {
    v18 = vendor_golang_org_x_net_dns_dnsmessage_skipResource(p->msg, p->off);
    p->off = v18._r0;
    if ( v18._r1.tab )
    {
      r1 = v18._r1;
      p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
      off = (uint8 **)runtime_mapaccess1(
                        (internal_abi_MapType *)&RTYPE_map_vendor_golang_org_x_net_dns_dnsmessage_section_string,
                        (runtime_hmap *)vendor_golang_org_x_net_dns_dnsmessage_sectionNames,
                        &sec);
      v11 = (__int32)off[1];
      msg_4.str = (uint8 *)"skipping: ";
      msg_4.len = 10;
      offa.str = *off;
      offa.len = v11;
      v19 = runtime_concatstring2(nullptr, msg_4, offa);
      str = v19.str;
      v13 = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
      p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = v19.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        *v2 = str;
        v2[1] = v13->s.str;
        v14 = r1.data;
        v2[2] = (uint8 *)r1.data;
        v2[3] = (uint8 *)v13->err.data;
      }
      else
      {
        v14 = r1.data;
      }

      v13->s.str = str;
      v13->err.tab = r1.tab;
      v13->err.data = v14;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = v13;
    }
    else
    {
      ++p->index;
      result.tab = nullptr;
      result.data = nullptr;
    }
  }

  return result;
}
