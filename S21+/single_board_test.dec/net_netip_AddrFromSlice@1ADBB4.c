// net/netip.AddrFromSlice
// local variable allocation has failed, the output may be wrong!
retval_1ADBB4 __gostk net_netip_AddrFromSlice(_slice_uint8 slice)
{
  int v1; // r10
  int v2; // r1
  uint8 *array; // r1
  _BYTE *v4; // r2
  char v5; // t1
  uint8 *v6; // r2
  uint8 *v7; // r1
  uint8 v8; // t1
  int v9; // r0
  uint8 v10; // r3
  uint8 v11; // r5
  uint8 v12; // r2
  unsigned int v13; // r2
  net_netip_addrDetail *v14; // r3
  uint8 v15[16]; // [sp+4h] [bp-3Ch] BYREF
  net_netip_Addr v16; // [sp+14h] [bp-2Ch]
  uint8 v17; // [sp+28h] [bp-18h]
  _BYTE v18[15]; // [sp+2Ch] [bp-14h] BYREF
  char v19; // [sp+3Bh] [bp-5h] BYREF
  retval_1ADBB4 ip; // [sp+50h] [bp+10h] OVERLAPPED BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, retval_1ADBB4 *))loc_8ECBC)(0, &ip);
  if ( slice.len == 4 )
  {
    v10 = slice.array[3];
    v11 = slice.array[1];
    v12 = slice.array[2];
    v17 = *slice.array;
    ((void (*)(void))loc_8ECBC)();
    ip.ip.addr.lo = v13 | 0xFFFF00000000LL;
    ip.ip.z.value = v14;
    ip.ok = 1;
  }

  else if ( slice.len == 16 )
  {
    array = slice.array;
    v4 = v18;
    do
    {
      v5 = *array++;
      *v4++ = v5;
    }
    while ( (int)array <= (int)(slice.array + 15) );

    v6 = v15;
    v7 = v18;
    do
    {
      v8 = *v7++;
      *v6++ = v8;
    }
    while ( (int)v7 <= (int)&v19 );

    v16 = net_netip_AddrFrom16(*(uint8 (*)[16])v15);
    v9 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, retval_1ADBB4 *))loc_8F0AC)(v9, v18, &ip);
    ip.ok = 1;
  }
  else
  {
    ip.ok = 0;
  }

  return ip;
}
