// net.skipToAnswer
error_0 __gostk net_skipToAnswer(vendor_golang_org_x_net_dns_dnsmessage_Parser *p, unsigned __int16 qtype)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r1
  retval_1B30B0 y; // [sp+Ch] [bp-330h] BYREF
  vendor_golang_org_x_net_dns_dnsmessage_ResourceHeader h; // [sp+120h] [bp-21Ch] BYREF
  _BYTE v7[136]; // [sp+230h] [bp-10Ch] BYREF
  error_0 result; // [sp+348h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  while ( 1 )
  {
    y = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_resourceHeader(p, 3u);
    *(_DWORD *)h.Name.Data = y._r1.tab;
    qmemcpy(v7, &y, sizeof(v7));
    qmemcpy(&h.Name.Data[4], v7, 136u);
    tab = y._r1.tab;
    if ( y._r1.tab != vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab )
    {
      goto LABEL_xA40;
    }

    y._r0.Name.Data[4] = runtime_ifaceeq(
                           *(internal_abi_ITab **)h.Name.Data,
                           y._r1.data,
                           vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data);
    if ( y._r0.Name.Data[4] )
    {
      break;
    }

    tab = *(internal_abi_ITab **)h.Name.Data;

LABEL_xA40:
    if ( tab )
    {
      return net_errCannotUnmarshalDNSMessage;
    }

    if ( LOWORD(h.TTL) == qtype )
    {
      result.tab = nullptr;
      result.data = nullptr;
      return result;
    }

    *(error_0 *)y._r0.Name.Data = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_skipResource(p, 3u);
    if ( *(_DWORD *)y._r0.Name.Data )
    {
      return net_errCannotUnmarshalDNSMessage;
    }
  }

  result.tab = (internal_abi_ITab *)"`]-";
  result.data = net_errNoSuchHost;
  return result;
}
