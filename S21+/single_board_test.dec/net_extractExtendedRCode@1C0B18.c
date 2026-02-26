// net.extractExtendedRCode
retval_1C0B18 __gostk net_extractExtendedRCode(
        vendor_golang_org_x_net_dns_dnsmessage_Parser p,
        vendor_golang_org_x_net_dns_dnsmessage_Header hdr)
{
  int v2; // r10
  int v3; // r1
  int v4; // r1
  void *data; // r1
  bool i; // r0
  int v7; // r1
  retval_1B30B0 y; // [sp+Ch] [bp-33Ch] BYREF
  bool hasAdd; // [sp+123h] [bp-225h]
  error_0 err; // [sp+124h] [bp-224h]
  int v11; // [sp+12Ch] [bp-21Ch]
  _BYTE v12[136]; // [sp+130h] [bp-218h] BYREF
  __int16 v13; // [sp+230h] [bp-118h]
  unsigned int v14; // [sp+234h] [bp-114h]
  _BYTE v15[136]; // [sp+23Ch] [bp-10Ch] BYREF
  retval_1C0B18 result; // [sp+38Ch] [bp+44h]

  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    *(error_0 *)y._r0.Name.Data = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_skipResource(&p, 3u);
    v4 = *(_DWORD *)y._r0.Name.Data;
    if ( *(internal_abi_ITab **)y._r0.Name.Data == vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab )
    {
      v11 = *(_DWORD *)y._r0.Name.Data;
      if ( runtime_ifaceeq(
             *(internal_abi_ITab **)y._r0.Name.Data,
             *(void **)&y._r0.Name.Data[4],
             vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data) )
      {
        goto LABEL_xB94;
      }

      v4 = v11;
    }
  }
  while ( !v4 );

  do
  {
LABEL_xB94:
    *(error_0 *)y._r0.Name.Data = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_skipResource(&p, 4u);
    data = *(void **)y._r0.Name.Data;
    if ( *(internal_abi_ITab **)y._r0.Name.Data == vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.tab )
    {
      err.data = *(void **)y._r0.Name.Data;
      y._r0.Name.Data[4] = runtime_ifaceeq(
                             *(internal_abi_ITab **)y._r0.Name.Data,
                             *(void **)&y._r0.Name.Data[4],
                             vendor_golang_org_x_net_dns_dnsmessage_ErrSectionDone.data);
      if ( y._r0.Name.Data[4] )
      {
        break;
      }

      data = err.data;
    }
  }
  while ( !data );

  for ( i = 0; ; i = 1 )
  {
    hasAdd = i;
    y = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_resourceHeader(&p, 5u);
    err.tab = y._r1.tab;
    qmemcpy(v15, &y, sizeof(v15));
    qmemcpy(v12, v15, sizeof(v12));
    if ( y._r1.tab )
    {
      result._r0 = hdr.RCode;
      result._r1 = hasAdd;
      return result;
    }

    if ( v13 == 41 )
    {
      break;
    }

    *(error_0 *)y._r0.Name.Data = vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_skipResource(&p, 5u);
    if ( *(_DWORD *)y._r0.Name.Data )
    {
      result._r0 = hdr.RCode;
      result._r1 = 1;
      return result;
    }
  }

  LOWORD(v7) = hdr.RCode;
  if ( (v14 & 0xFF0000) == 0 )
  {
    v7 = hdr.RCode | (16 * HIBYTE(v14));
  }

  result._r0 = v7;
  result._r1 = 1;
  return result;
}
