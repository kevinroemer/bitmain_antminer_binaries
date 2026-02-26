// net.checkHeader
error_0 __gostk net_checkHeader(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p,
        vendor_golang_org_x_net_dns_dnsmessage_Header h)
{
  int v2; // r10
  int v3; // r1
  int array_low; // r11
  int v5; // r0
  uint16 *v6; // r2
  vendor_golang_org_x_net_dns_dnsmessage_Header *p_h; // r1
  uint16 ID; // t1
  void *v9; // r3
  internal_abi_ITab *tab; // r0
  int v11; // r1
  void *data; // r1
  int v13; // r0
  bool v14; // zf
  _BYTE v15[284]; // [sp+4h] [bp-268h] BYREF
  bool hasAdd; // [sp+123h] [bp-149h]
  error_0 err; // [sp+124h] [bp-148h]
  _BYTE v18[136]; // [sp+12Ch] [bp-140h] BYREF
  void *v19; // [sp+238h] [bp-34h]
  char v20[48]; // [sp+23Ch] [bp-30h] BYREF
  error_0 result; // [sp+284h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  array_low = SLOBYTE(p->msg.array);
  v5 = ((int (*)(void))loc_8F074)();
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F074)(v5, v20, v15);
  v6 = (uint16 *)&v15[48];
  p_h = &h;
  do
  {
    ID = p_h->ID;
    p_h = (vendor_golang_org_x_net_dns_dnsmessage_Header *)((char *)p_h + 2);
    *v6++ = ID;
  }
  while ( (int)p_h <= (int)&h.RCode );

  *(retval_1C0B18 *)&v15[64] = net_extractExtendedRCode(
                                 *(vendor_golang_org_x_net_dns_dnsmessage_Parser *)v15,
                                 *(vendor_golang_org_x_net_dns_dnsmessage_Header *)&v15[48]);
  if ( *(unsigned __int16 *)&v15[64] == 3 )
  {
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = net_errNoSuchHost;
  }
  else
  {
    hasAdd = v15[66];
    err.data = (void *)*(unsigned __int16 *)&v15[64];
    *(retval_1B30B0 *)&v15[8] = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_resourceHeader(p, 3u);
    err.tab = *(internal_abi_ITab **)&v15[276];
    v9 = *(void **)&v15[280];
    qmemcpy(v18, &v15[8], sizeof(v18));
    tab = *(internal_abi_ITab **)&v15[276];
    if ( *(_DWORD *)&v15[276] )
    {
      if ( err.tab == vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab )
      {
        v19 = *(void **)&v15[280];
        v15[12] = runtime_ifaceeq(
                    err.tab,
                    *(void **)&v15[280],
                    vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data);
        v9 = v19;
        v11 = v15[12] ^ 1;
        tab = err.tab;
      }
      else
      {
        v11 = 1;
      }

      if ( v11 )
      {
        return net_errCannotUnmarshalDNSMessage;
      }
    }

    data = err.data;
    if ( err.data )
    {
      v13 = 0;
    }

    else if ( h.Authoritative )
    {
      v13 = 0;
    }

    else if ( h.RecursionAvailable )
    {
      v13 = 0;
    }

    else if ( tab == vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab )
    {
      v15[12] = runtime_ifaceeq(tab, v9, vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data);
      v13 = v15[12];
      data = err.data;
    }
    else
    {
      v13 = 0;
    }

    if ( v13 )
    {
      if ( !hasAdd )
      {
        return net_errLameReferral;
      }

      v14 = data == nullptr;
    }
    else
    {
      v14 = data == nullptr;
    }

    if ( v14 )
    {
      result.tab = nullptr;
      result.data = nullptr;
    }

    else if ( data == (void *)2 )
    {
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = net_errServerTemporarilyMisbehaving;
    }
    else
    {
      return net_errServerMisbehaving;
    }
  }

  return result;
}
