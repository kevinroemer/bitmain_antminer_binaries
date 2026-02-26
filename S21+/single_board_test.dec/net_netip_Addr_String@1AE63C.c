// net/netip.Addr.String
string __gostk net_netip_Addr_String(net_netip_Addr ip)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  char *v4; // r1
  char *v5; // r1
  char *v6; // r1
  net_netip_Addr buf; // [sp+4h] [bp-B0h]
  _slice_uint8 ret; // [sp+18h] [bp-9Ch]
  _slice_uint8 reta; // [sp+18h] [bp-9Ch]
  _slice_uint8 retb; // [sp+18h] [bp-9Ch]
  _slice_uint8 ptr; // [sp+24h] [bp-90h]
  _slice_uint8 n; // [sp+24h] [bp-90h]
  _slice_uint8 appended; // [sp+24h] [bp-90h]
  _BYTE v14[45]; // [sp+32h] [bp-82h] BYREF
  char v15; // [sp+5Fh] [bp-55h] BYREF
  _BYTE v16[28]; // [sp+60h] [bp-54h] BYREF
  char v17; // [sp+7Ch] [bp-38h] BYREF
  _BYTE v18[14]; // [sp+7Dh] [bp-37h] BYREF
  char v19; // [sp+8Bh] [bp-29h] BYREF
  _BYTE v20[16]; // [sp+8Ch] [bp-28h] BYREF
  net_netip_addrDetail *v21; // [sp+9Ch] [bp-18h]
  int v22; // [sp+A0h] [bp-14h]
  int v23; // [sp+A4h] [bp-10h]
  int v24; // [sp+ACh] [bp-8h]
  string result; // [sp+CCh] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( net_netip_z0.value == ip.z.value )
  {
    result.str = (uint8 *)"invalid IP";
    result.len = 10;
  }

  else if ( net_netip_z4.value == ip.z.value )
  {
    ((void (*)(void))loc_8F0AC)();
    v6 = v18;
    do
    {
      *v6++ = 0;
    }
    while ( (int)v6 <= (int)&v19 );

    ((void (*)(void))loc_8F0AC)();
    retb.array = v18;
    *(_QWORD *)&retb.len = 64424509440LL;
    appended = net_netip_Addr_appendTo4(buf, retb);
    return runtime_slicebytetostring(nullptr, appended.array, appended.len);
  }
  else
  {
    v3 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, net_netip_Addr *, _BYTE *))loc_8F0AC)(v3, &ip, v20);
    if ( net_netip_z0.value == v21 || net_netip_z4.value == v21 || v23 != 0 || v22 != 0 || v24 != 65535 )
    {
      ((void (*)(void))loc_8F0AC)();
      v5 = v14;
      do
      {
        *v5++ = 0;
      }
      while ( (int)v5 <= (int)&v15 );

      ((void (*)(void))loc_8F0AC)();
      reta.array = v14;
      *(_QWORD *)&reta.len = 197568495616LL;
      n = net_netip_Addr_appendTo6(buf, reta);
      return runtime_slicebytetostring(nullptr, n.array, n.len);
    }
    else
    {
      ((void (*)(void))loc_8F0AC)();
      v4 = v16;
      do
      {
        *v4++ = 0;
      }
      while ( (int)v4 <= (int)&v17 );

      ((void (*)(void))loc_8F0AC)();
      ret.array = v16;
      *(_QWORD *)&ret.len = 124554051584LL;
      ptr = net_netip_Addr_appendTo4In6(buf, ret);
      return runtime_slicebytetostring(nullptr, ptr.array, ptr.len);
    }
  }

  return result;
}
