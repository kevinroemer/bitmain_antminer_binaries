// vendor/golang.org/x/net/dns/dnsmessage.(*Parser).Start
retval_1B2E08 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Parser_Start(
        vendor_golang_org_x_net_dns_dnsmessage_Parser *p,
        _slice_uint8 msg)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  retval_1B2E08 *p_result; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Parser *v6; // r1
  signed __int32 len; // r3
  uint8 *array; // r5
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *data; // r2
  retval_1B2E08 *v11; // r1
  uint16 *v12; // r1
  retval_1B2E08 *v13; // r2
  uint16 *p_id; // r1
  uint16 v15; // t1
  _slice_uint8 dst; // [sp+8h] [bp-34h]
  retval_1B280C v17; // [sp+18h] [bp-24h]
  uint16 id; // [sp+26h] [bp-16h] BYREF
  bool v19; // [sp+28h] [bp-14h]
  __int16 v20; // [sp+2Ah] [bp-12h]
  bool v21; // [sp+2Ch] [bp-10h]
  bool v22; // [sp+2Dh] [bp-Fh]
  bool v23; // [sp+2Eh] [bp-Eh]
  bool v24; // [sp+2Fh] [bp-Dh]
  bool v25; // [sp+30h] [bp-Ch]
  bool v26; // [sp+31h] [bp-Bh]
  __int16 v27; // [sp+32h] [bp-Ah] BYREF
  error_0 r1; // [sp+34h] [bp-8h]
  retval_1B2E08 result; // [sp+50h] [bp+14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  p_result = &result;
  do
  {
    p_result->_r0.ID = 0;
    p_result = (retval_1B2E08 *)((char *)p_result + 2);
  }
  while ( (int)p_result <= (int)&result._r0.RCode );

  v6 = p;
  if ( p->msg.array )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbZero((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_Parser, p);
    }

    ((void (*)(void))loc_8ECA0)();
    v6 = p;
  }

  len = msg.len;
  v6->msg.len = msg.len;
  v6->msg.cap = msg.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    array = msg.array;
    *v2 = msg.array;
    v2[1] = v6->msg.array;
  }
  else
  {
    array = msg.array;
  }

  v6->msg.array = array;
  dst.array = array;
  *(_QWORD *)&dst.len = __PAIR64__(msg.cap, len);
  v17 = vendor_golang_org_x_net_dns_dnsmessage__ptr_header_unpack(&v6->header, dst, 0);
  p->off = v17._r0;
  if ( v17._r1.tab )
  {
    r1 = v17._r1;
    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = 16;
    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.str = (uint8 *)"unpacking header";
    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.tab = r1.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = r1.data;
      *v2 = r1.data;
    }
    else
    {
      data = r1.data;
    }

    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.data = data;
    v11 = &result;
    do
    {
      v11->_r0.ID = 0;
      v11 = (retval_1B2E08 *)((char *)v11 + 2);
    }
    while ( (int)v11 <= (int)&result._r0.RCode );

    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
  }
  else
  {
    p->section = 2;
    v12 = &id;
    do
    {
      *v12++ = 0;
    }
    while ( (int)v12 <= (int)&v27 );

    id = p->header.id;
    v19 = (p->header.bits & 32768u) != 0;
    v20 = (p->header.bits >> 11) & 0xF;
    v21 = (p->header.bits & 0x400) != 0;
    v22 = (p->header.bits & 0x200) != 0;
    v23 = (p->header.bits & 0x100) != 0;
    v24 = (p->header.bits & 0x80) != 0;
    v25 = (p->header.bits & 0x20) != 0;
    v26 = (p->header.bits & 0x10) != 0;
    v27 = p->header.bits & 0xF;
    v13 = &result;
    p_id = &id;
    do
    {
      v15 = *p_id++;
      v13->_r0.ID = v15;
      v13 = (retval_1B2E08 *)((char *)v13 + 2);
    }
    while ( (int)p_id <= (int)&v27 );

    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
