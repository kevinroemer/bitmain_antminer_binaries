// net/netip.Addr.appendTo4In6
_slice_uint8 __gostk net_netip_Addr_appendTo4In6(net_netip_Addr ip, _slice_uint8 ret)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r0
  int v5; // r1
  signed __int32 cap; // r2
  uint8 *array; // r3
  int v8; // r0
  int v9; // r0
  uint8 *v10; // r4
  unsigned __int32 v11; // r5
  signed __int32 v12; // r6
  int v13; // r0
  int num; // r1
  uint8 *str; // r0
  int v16; // r3
  net_netip_Addr oldPtr; // [sp+4h] [bp-7Ch]
  _slice_uint8 reta; // [sp+18h] [bp-68h]
  _slice_uint8 retb; // [sp+18h] [bp-68h]
  _slice_uint8 retc; // [sp+18h] [bp-68h]
  _slice_uint8 retd; // [sp+18h] [bp-68h]
  _slice_uint8 oldCap; // [sp+24h] [bp-5Ch]
  signed __int32 ret_len_0; // [sp+34h] [bp-4Ch]
  signed __int32 ret_len_0a; // [sp+34h] [bp-4Ch]
  signed __int32 ret_cap_0; // [sp+38h] [bp-48h]
  signed __int32 ret_cap_0a; // [sp+38h] [bp-48h]
  _BYTE v27[16]; // [sp+40h] [bp-40h] BYREF
  net_netip_addrDetail *v28; // [sp+50h] [bp-30h]
  _DWORD v29[5]; // [sp+54h] [bp-2Ch] BYREF
  _ptr_net_netip_addrDetail value; // [sp+78h] [bp-8h]
  uint8 *ret_array_0; // [sp+7Ch] [bp-4h]
  _slice_uint8 result; // [sp+A4h] [bp+24h]

  v3 = *(_DWORD *)(v2 + 8);
  len = ret.len;
  v5 = ret.len + 7;
  cap = ret.cap;
  if ( ret.cap < (unsigned int)(ret.len + 7) )
  {
    reta = (_slice_uint8)runtime_growslice(ret.array, ret.len + 7, ret.cap, 7, (internal_abi_Type *)&RTYPE_uint8);
    v5 = reta.len;
    cap = reta.cap;
    array = reta.array;
    len = ret.len;
  }
  else
  {
    array = ret.array;
  }

  ret_array_0 = array;
  ret_cap_0 = v5;
  ret_len_0 = cap;
  LODWORD(oldPtr.addr.hi) = &array[len];
  HIDWORD(oldPtr.addr.hi) = "::ffff:";
  LODWORD(oldPtr.addr.lo) = 7;
  runtime_memmove();
  v8 = ((int (*)(void))loc_8F0AC)();
  v9 = ((int (__fastcall *)(int, net_netip_Addr *, _DWORD *))loc_8F0AC)(v8, &ip, v29);
  ((void (__fastcall *)(int, net_netip_Addr *, _BYTE *))loc_8F0AC)(v9, &ip, v27);
  if ( net_netip_z0.value != v28 && net_netip_z4.value != v28 && v29[1] == 0 && v29[0] == 0 && v29[3] == 65535 )
  {
    value = net_netip_z4.value;
  }

  ((void (*)(void))loc_8F0AC)();
  retb.array = ret_array_0;
  *(_QWORD *)&retb.len = __PAIR64__(ret_len_0, ret_cap_0);
  oldCap = net_netip_Addr_appendTo4(oldPtr, retb);
  v10 = oldCap.array;
  v11 = oldCap.cap;
  v12 = oldCap.len;
  if ( net_netip_z6noz.value != ip.z.value )
  {
    v13 = oldCap.len + 1;
    if ( oldCap.cap < (unsigned int)(oldCap.len + 1) )
    {
      retc = (_slice_uint8)runtime_growslice(
                             oldCap.array,
                             oldCap.len + 1,
                             oldCap.cap,
                             1,
                             (internal_abi_Type *)&RTYPE_uint8);
      v10 = retc.array;
      v13 = retc.len;
      v11 = retc.cap;
    }

    ret_cap_0a = v13;
    v10[v13 - 1] = 37;
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value )
    {
      num = 0;
    }
    else
    {
      str = value->zoneV6.str;
      num = value->zoneV6.len;
    }

    v16 = ret_cap_0a + num;
    if ( v11 < ret_cap_0a + num )
    {
      retd = (_slice_uint8)runtime_growslice(v10, ret_cap_0a + num, v11, num, (internal_abi_Type *)&RTYPE_uint8);
      v10 = retd.array;
      v16 = retd.len;
      v11 = retd.cap;
    }

    ret_len_0a = v16;
    ret_array_0 = v10;
    runtime_memmove();
    v12 = ret_len_0a;
    v10 = ret_array_0;
  }

  result.array = v10;
  result.len = v12;
  result.cap = v11;
  return result;
}
