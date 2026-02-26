// net/netip.(*Addr).UnmarshalBinary
error_0 __gostk net_netip__ptr_Addr_UnmarshalBinary(net_netip_Addr *ip, _slice_uint8 b)
{
  net_netip_addrDetail **v2; // r8
  int v3; // r10
  int v4; // r1
  char v5; // t1
  int v6; // r3
  uint8 v7; // r5
  uint8 v8; // r2
  char hi; // t1
  int v10; // r5
  int v11; // r3
  net_netip_addrDetail *value; // r4
  _DWORD *dst; // r1
  int v14; // r3
  uint8 *v15; // r1
  _BYTE *v16; // r2
  char v17; // t1
  _BYTE *v18; // r2
  char *v19; // r1
  char v20; // t1
  unsigned int v21; // r3
  char v22; // t1
  errors_errorString *p_errors_errorString; // r0
  uint8 *array; // r1
  _BYTE *v25; // r2
  char v26; // t1
  _BYTE *v27; // r2
  char *v28; // r1
  char v29; // t1
  char v30; // t1
  _BYTE typ[48]; // [sp+4h] [bp-58h] BYREF
  uint8 v32; // [sp+34h] [bp-28h]
  uint8 v33; // [sp+35h] [bp-27h]
  uint8 v34; // [sp+36h] [bp-26h]
  char v35; // [sp+37h] [bp-25h]
  int v36; // [sp+38h] [bp-24h]
  int v37; // [sp+3Ch] [bp-20h]
  string v38; // [sp+40h] [bp-1Ch]
  _BYTE src[15]; // [sp+48h] [bp-14h] BYREF
  _BYTE v40[5]; // [sp+57h] [bp-5h] BYREF
  error_0 result; // [sp+70h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( b.len )
  {
    if ( b.len == 4 )
    {
      v6 = b.array[3];
      v7 = b.array[1];
      v8 = b.array[2];
      v32 = *b.array;
      v33 = v7;
      v34 = v8;
      v35 = v6;
      hi = ip->addr.hi;
      v10 = 0;
      v11 = (v32 << 24) | (v33 << 16) | (v8 << 8) | v6;
      value = net_netip_z4.value;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v38.len = (__int32)net_netip_z4.value;
        v37 = v11;
        v36 = 0;
        runtime_gcWriteBarrier2();
        *v2 = value;
        v2[1] = (net_netip_addrDetail *)dst[4];
        runtime_wbZero((internal_abi_Type *)&RTYPE_net_netip_Addr, dst);
        value = (net_netip_addrDetail *)v38.len;
        v10 = v36;
      }

      ((void (__fastcall *)(_DWORD))loc_8ECBC)(0);
      LODWORD(ip->addr.lo) = v14;
      HIDWORD(ip->addr.lo) = v10 | 0xFFFF;
      ip->z.value = value;
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      if ( b.len == 16 )
      {
        array = b.array;
        v25 = src;
        do
        {
          v26 = *array++;
          *v25++ = v26;
        }
        while ( (int)array <= (int)(b.array + 15) );

        v27 = typ;
        v28 = src;
        do
        {
          v29 = *v28++;
          *v27++ = v29;
        }
        while ( (int)v28 <= (int)v40 );

        *(net_netip_Addr *)&typ[16] = net_netip_AddrFrom16(*(uint8 (*)[16])typ);
        ((void (*)(void))loc_8F0AC)();
        v30 = ip->addr.hi;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Addr, ip, src);
        }
      }
      else
      {
        if ( b.len <= 16 )
        {
          p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          p_errors_errorString->s.len = 21;
          p_errors_errorString->s.str = (uint8 *)"unexpected slice size";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = p_errors_errorString;
          return result;
        }

        v15 = b.array;
        v16 = src;
        do
        {
          v17 = *v15++;
          *v16++ = v17;
        }
        while ( (int)v15 <= (int)(b.array + 15) );

        v18 = typ;
        v19 = src;
        do
        {
          v20 = *v19++;
          *v18++ = v20;
        }
        while ( (int)v19 <= (int)v40 );

        *(net_netip_Addr *)&typ[16] = net_netip_AddrFrom16(*(uint8 (*)[16])typ);
        ((void (*)(void))loc_8F0AC)();
        *(string *)&typ[12] = runtime_slicebytetostring(nullptr, b.array + 16, b.len - 16);
        v38.str = *(uint8 **)&typ[12];
        ((void (*)(void))loc_8F0AC)();
        *(net_netip_Addr *)&typ[28] = net_netip_Addr_WithZone(
                                        *(net_netip_Addr *)typ,
                                        (string)__PAIR64__(v21, (unsigned int)v38.str));
        ((void (*)(void))loc_8F0AC)();
        v22 = ip->addr.hi;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Addr, ip, src);
        }
      }

      ((void (*)(void))loc_8F0AC)();
      result.tab = nullptr;
      result.data = nullptr;
    }
  }
  else
  {
    v5 = ip->addr.hi;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbZero((internal_abi_Type *)&RTYPE_net_netip_Addr, ip);
    }

    ((void (__fastcall *)(_DWORD))loc_8ECBC)(0);
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
