// vendor/golang.org/x/net/dns/dnsmessage.(*Question).pack
retval_1B63F0 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Question_pack(
        vendor_golang_org_x_net_dns_dnsmessage_Question *q,
        _slice_uint8 msg,
        map_string_uint16_0 compression,
        int compressionOff)
{
  void **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r11
  char *array; // r1
  unsigned __int32 cap; // r2
  signed __int32 len; // r0
  vendor_golang_org_x_net_dns_dnsmessage_Question *v11; // r3
  unsigned __int16 Type; // r4
  char *v13; // r6
  unsigned int v14; // r0
  unsigned __int16 Class; // r3
  char *v16; // r5
  vendor_golang_org_x_net_dns_dnsmessage_nestedError *p_vendor_golang_org_x_net_dns_dnsmessage_nestedError; // r0
  void *data; // r1
  runtime_slice v19; // [sp+18h] [bp-30h]
  runtime_slice v20; // [sp+18h] [bp-30h]
  retval_1B59E4 oldPtr; // [sp+1Ch] [bp-2Ch]
  unsigned __int16 v22; // [sp+30h] [bp-18h]
  retval_1B63F0 result; // [sp+64h] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = (char)q->Name.Data[0];
  oldPtr = vendor_golang_org_x_net_dns_dnsmessage__ptr_Name_pack(&q->Name, msg, compression, compressionOff);
  array = (char *)oldPtr._r0.array;
  cap = oldPtr._r0.cap;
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
    result._r0 = oldPtr._r0;
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = p_vendor_golang_org_x_net_dns_dnsmessage_nestedError;
  }
  else
  {
    len = oldPtr._r0.len + 2;
    v11 = q;
    Type = q->Type;
    if ( oldPtr._r0.cap < (unsigned int)(oldPtr._r0.len + 2) )
    {
      v19 = runtime_growslice(oldPtr._r0.array, len, oldPtr._r0.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
      array = (char *)v19.array;
      len = v19.len;
      cap = v19.cap;
      v11 = q;
    }

    v13 = &array[len - 2];
    *v13 = HIBYTE(Type);
    v13[1] = Type;
    v14 = len + 2;
    Class = v11->Class;
    if ( cap < v14 )
    {
      v22 = Class;
      v20 = runtime_growslice(array, v14, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
      array = (char *)v20.array;
      v14 = v20.len;
      cap = v20.cap;
      Class = v22;
    }

    v16 = &array[v14 - 2];
    *v16 = HIBYTE(Class);
    v16[1] = Class;
    result._r0.array = (uint8 *)array;
    result._r0.len = v14;
    result._r0.cap = cap;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
