// vendor/golang.org/x/net/dns/dnsmessage.(*Parser).resourceHeader
retval_1B30B0 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_resourceHeader(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p,
        unsigned __int8 sec)
{
  int v2; // r10
  int v3; // r1
  unsigned int section; // r3
  internal_abi_ITab *tab; // r3
  void *data; // r4
  uint16 authorities; // r3
  signed __int32 cap; // r4
  retval_1B501C v9; // [sp+18h] [bp-118h]
  vendor_golang_org_x_net_dns_dnsmessage_ResourceHeader h; // [sp+24h] [bp-10Ch] BYREF
  retval_1B30B0 result; // [sp+13Ch] [bp+Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  memset(&result, 0, 8);
  if ( p->resHeaderValid )
  {
    p->off = p->resHeaderOffset;
  }

  section = p->section;
  if ( section < sec )
  {
    tab = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.tab;
    data = vendor_golang_org_x_net_dns_dnsmessage_ErrNotStarted.data;
    goto LABEL_x1B8;
  }

  if ( section > sec )
  {
    tab = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab;
    data = vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data;
    goto LABEL_x1B8;
  }

  p->resHeaderValid = 0;
  if ( sec > 3u )
  {
    if ( sec == 4 )
    {
      authorities = p->header.authorities;
      goto LABEL_x178;
    }

    if ( sec == 5 )
    {
      authorities = p->header.additionals;
      goto LABEL_x178;
    }
  }
  else
  {
    if ( sec == 2 )
    {
      authorities = p->header.questions;
      goto LABEL_x178;
    }

    if ( sec == 3 )
    {
      authorities = p->header.answers;
      goto LABEL_x178;
    }
  }

  authorities = 0;

LABEL_x178:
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

LABEL_x1B8:
  if ( tab )
  {
    memset(&result, 0, 8);
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    memset(&h, 0, 8);
    cap = p->msg.cap;
    v9 = vendor_golang_org_x_net_dns_dnsmessage__ptr_ResourceHeader_unpack(&h, p->msg, p->off);
    if ( v9._r1.tab )
    {
      memset(&result, 0, 8);
      result._r1 = v9._r1;
    }
    else
    {
      p->resHeaderValid = 1;
      p->resHeaderOffset = p->off;
      p->resHeaderType = h.Type;
      p->resHeaderLength = h.Length;
      p->off = v9._r0;
      qmemcpy(&result, &h, 136u);
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  return result;
}
