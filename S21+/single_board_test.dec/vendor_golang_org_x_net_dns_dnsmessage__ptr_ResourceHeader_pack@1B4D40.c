// vendor/golang.org/x/net/dns/dnsmessage.(*ResourceHeader).pack
retval_1B4D40 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_ResourceHeader_pack(
        vendor_golang_org_x_net_dns_dnsmessage_ResourceHeader *h,
        _slice_uint8 oldMsg,
        map_string_uint16_0 compression,
        int compressionOff)
{
  void **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r11
  unsigned __int32 cap; // r0
  int len; // r1
  char *array; // r2
  vendor_golang_org_x_net_dns_dnsmessage_ResourceHeader *v11; // r3
  unsigned __int16 Type; // r4
  char *v13; // r6
  unsigned int v14; // r1
  unsigned __int16 Class; // r4
  unsigned int v16; // r5
  char *v17; // r6
  uint32 TTL; // r1
  char *v19; // r6
  signed __int32 v20; // r1
  uint16 Length; // r3
  char *v22; // r6
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *data; // r1
  runtime_slice v25; // [sp+18h] [bp-30h]
  runtime_slice v26; // [sp+18h] [bp-30h]
  runtime_slice v27; // [sp+18h] [bp-30h]
  runtime_slice v28; // [sp+18h] [bp-30h]
  retval_1B59E4 oldPtr; // [sp+1Ch] [bp-2Ch]
  uint16 v30; // [sp+32h] [bp-16h]
  uint32 v31; // [sp+3Ch] [bp-Ch]
  retval_1B4D40 msg; // [sp+64h] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = (char)h->Name.Data[0];
  oldPtr = vendor_golang_org_x_net_dns_dnsmessage__ptr_Name_pack(&h->Name, oldMsg, compression, compressionOff);
  if ( oldPtr._r1.tab )
  {
    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError = (vendor_golang_org_x_net_dns_dnsmessage_nestedError *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_net_dns_dnsmessage_nestedError);
    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.len = 4;
    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->s.str = (uint8 *)"Name";
    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.tab = oldPtr._r1.tab;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      data = oldPtr._r1.data;
      *v4 = oldPtr._r1.data;
    }
    else
    {
      data = oldPtr._r1.data;
    }

    p_vendor_golang_org_x_net_dns_dnsmessage_nestedError->err.data = data;
    msg.msg = oldMsg;
    msg.lenOff = 0;
    msg.err.tab = (internal_abi_ITab *)"`]-";
    msg.err.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
  }
  else
  {
    cap = oldPtr._r0.cap;
    len = oldPtr._r0.len + 2;
    array = (char *)oldPtr._r0.array;
    v11 = h;
    Type = h->Type;
    if ( oldPtr._r0.cap < (unsigned int)(oldPtr._r0.len + 2) )
    {
      v25 = runtime_growslice(
              oldPtr._r0.array,
              oldPtr._r0.len + 2,
              oldPtr._r0.cap,
              2,
              (internal_abi_Type *)&RTYPE_uint8);
      array = (char *)v25.array;
      len = v25.len;
      cap = v25.cap;
      v11 = h;
    }

    v13 = &array[len - 2];
    *v13 = HIBYTE(Type);
    v13[1] = Type;
    v14 = len + 2;
    Class = v11->Class;
    if ( cap < v14 )
    {
      v26 = runtime_growslice(array, v14, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
      array = (char *)v26.array;
      v14 = v26.len;
      cap = v26.cap;
      v11 = h;
    }

    v16 = v14 + 4;
    v17 = &array[v14 - 2];
    *v17 = HIBYTE(Class);
    v17[1] = Class;
    TTL = v11->TTL;
    if ( cap < v16 )
    {
      v31 = v11->TTL;
      v27 = runtime_growslice(array, v16, cap, 4, (internal_abi_Type *)&RTYPE_uint8);
      array = (char *)v27.array;
      v16 = v27.len;
      cap = v27.cap;
      TTL = v31;
      v11 = h;
    }

    v19 = &array[v16 - 4];
    *v19 = HIBYTE(TTL);
    v19[1] = BYTE2(TTL);
    v19[2] = BYTE1(TTL);
    v19[3] = TTL;
    v20 = v16 + 2;
    Length = v11->Length;
    if ( cap < v16 + 2 )
    {
      v30 = Length;
      v28 = runtime_growslice(array, v16 + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
      array = (char *)v28.array;
      v20 = v28.len;
      cap = v28.cap;
      Length = v30;
    }

    v22 = &array[v20 - 2];
    *v22 = HIBYTE(Length);
    v22[1] = Length;
    msg.msg.array = (uint8 *)array;
    msg.msg.len = v20;
    msg.msg.cap = cap;
    msg.lenOff = v16;
    msg.err.tab = nullptr;
    msg.err.data = nullptr;
  }

  return msg;
}
