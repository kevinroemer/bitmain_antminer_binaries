// vendor/golang.org/x/net/dns/dnsmessage.NewBuilder
vendor_golang_org_x_net_dns_dnsmessage_Builder __gostk vendor_golang_org_x_net_dns_dnsmessage_NewBuilder(
        _slice_uint8 buf,
        vendor_golang_org_x_net_dns_dnsmessage_Header h)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  signed __int32 cap; // r2
  uint8 *array; // r0
  uint8 *v7; // r4
  char v8; // r0
  signed __int32 v9; // r3
  signed __int32 v10; // r2
  uint16 v11; // r2
  char *v12; // r1
  signed __int32 v13; // r0
  signed __int32 v14; // r2
  int v15; // r3
  uint8 *v16; // r4
  internal_abi_Type *et; // [sp+4h] [bp-5Ch]
  runtime_slice v18; // [sp+18h] [bp-48h]
  _BYTE v19[11]; // [sp+24h] [bp-3Ch] BYREF
  char v20; // [sp+2Fh] [bp-31h] BYREF
  signed __int32 v21; // [sp+30h] [bp-30h]
  signed __int32 v22; // [sp+34h] [bp-2Ch]
  vendor_golang_org_x_net_dns_dnsmessage_Builder b; // [sp+38h] [bp-28h] BYREF
  uint8 *v24; // [sp+5Ch] [bp-4h]
  vendor_golang_org_x_net_dns_dnsmessage_Builder result; // [sp+80h] [bp+20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_net_dns_dnsmessage_Builder *))loc_8ECAC)(0, &result);
  if ( buf.array )
  {
    len = buf.len;
    cap = buf.cap;
    array = buf.array;
  }
  else
  {
    array = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 512);
    len = 0;
    cap = 512;
  }

  v7 = array;
  v8 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_net_dns_dnsmessage_Builder *, signed __int32, signed __int32))loc_8ECAC)(
         0,
         &b,
         cap,
         len);
  b.msg.array = v7;
  b.msg.len = v9;
  b.msg.cap = v10;
  b.start = v9;
  v11 = h.RCode | (h.OpCode << 11);
  if ( h.RecursionAvailable )
  {
    v11 |= 128u;
  }

  if ( h.RecursionDesired )
  {
    v11 |= 256u;
  }

  if ( h.Truncated )
  {
    v11 |= 512u;
  }

  if ( h.Authoritative )
  {
    v11 |= 1024u;
  }

  if ( h.Response )
  {
    v11 |= 32768u;
  }

  if ( h.AuthenticData )
  {
    v11 |= 32u;
  }

  if ( h.CheckingDisabled )
  {
    v11 |= 16u;
  }

  b.header.id = h.ID;
  b.header.bits = v11;
  v12 = v19;
  do
  {
    *v12++ = v8;
  }
  while ( (int)v12 <= (int)&v20 );

  v13 = b.msg.cap;
  v14 = b.msg.len;
  v15 = b.msg.len + 12;
  v16 = b.msg.array;
  if ( b.msg.cap < (unsigned int)(b.msg.len + 12) )
  {
    v22 = b.msg.len;
    v18 = runtime_growslice(b.msg.array, b.msg.len + 12, b.msg.cap, 12, (internal_abi_Type *)&RTYPE_uint8);
    v16 = (uint8 *)v18.array;
    v15 = v18.len;
    v13 = v18.cap;
    v14 = v22;
  }

  v22 = v13;
  v21 = v15;
  v24 = v16;
  et = (internal_abi_Type *)&v16[v14];
  runtime_memmove();
  b.msg.array = v24;
  b.msg.len = v21;
  b.msg.cap = v22;
  b.section = 1;
  ((void (__gostk *)(internal_abi_Type *, _BYTE *, int))loc_8F08C)(et, v19, 12);
  return result;
}
