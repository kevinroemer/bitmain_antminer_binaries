// net.IP.String
string __gostk net_IP_String(net_IP ip)
{
  int v1; // r10
  int v2; // r1
  signed __int32 len; // r3
  bool v4; // zf
  uint8 *v5; // r0
  signed __int32 i; // r3
  int j; // r0
  unsigned __int32 v8; // r0
  uint8 *array; // r1
  uint8 *v10; // r1
  _BYTE *v11; // r2
  char v12; // t1
  _BYTE *v13; // r2
  char *v14; // r1
  char v15; // t1
  int v16; // r0
  int v17; // r2
  uint8 v18; // r4
  uint8 v19; // r5
  int v20; // r2
  int v21; // r3
  uint8 v22; // r4
  char v23; // r6
  char v24; // r4
  unsigned int v25; // r5
  _BYTE et[36]; // [sp+4h] [bp-60h] BYREF
  uint8 v27; // [sp+28h] [bp-3Ch]
  uint8 v28; // [sp+29h] [bp-3Bh]
  uint8 v29; // [sp+2Ah] [bp-3Ah]
  char v30; // [sp+2Bh] [bp-39h]
  runtime_tmpBuf buf; // [sp+2Ch] [bp-38h] BYREF
  int n; // [sp+4Ch] [bp-18h]
  _BYTE v33[15]; // [sp+50h] [bp-14h] BYREF
  char v34; // [sp+5Fh] [bp-5h] BYREF
  string result; // [sp+74h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  len = ip.len;
  if ( !ip.len )
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
    return result;
  }

  v4 = ip.len == 4;
  if ( ip.len != 4 )
  {
    if ( ip.len != 16 )
    {
      n = 2 * ip.len;
      *(_DWORD *)&et[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 2 * ip.len, 2 * ip.len);
      v5 = *(uint8 **)&et[12];
      for ( i = 0; ip.len > i; ++i )
      {
        v22 = ip.array[i];
        v23 = a0123456789abcd[v22 >> 4];
        v24 = a0123456789abcd[v22 & 0xF];
        if ( 2 * i >= (unsigned int)(2 * ip.len) )
        {
          runtime_panicIndex();
        }

        v5[2 * i] = v23;
        v25 = 2 * i + 1;
        if ( v25 >= 2 * ip.len )
        {
          runtime_panicIndex();
        }

        v5[v25] = v24;
      }

      *(string *)&et[12] = runtime_slicebytetostring((runtime_tmpBuf *)buf, v5, n);
      return runtime_concatstring2(nullptr, (string)(*(unsigned int *)"l" | 0x100000000LL), *(string *)&et[12]);
    }

    v4 = 0;
  }

  if ( v4 )
  {
    v8 = ip.len;
    array = ip.array;
  }
  else
  {
    if ( ip.len != 16 )
    {
      goto LABEL_xC84;
    }

    for ( j = 0; j < 10; ++j )
    {
      if ( ip.array[j] )
      {
        goto LABEL_xC84;
      }
    }

    if ( ip.array[10] == 255 && ip.array[11] == 255 )
    {
      v8 = 16;
      len = 4;
      array = ip.array + 12;
    }
    else
    {
LABEL_xC84:
      v8 = ip.len;
      len = 0;
      array = nullptr;
    }
  }

  if ( len == 4 )
  {
    v17 = array[3];
    v18 = array[1];
    v19 = array[2];
    v27 = *array;
    v28 = v18;
    v29 = v19;
    v30 = v17;
    ((void (__fastcall *)(_DWORD, _BYTE *, int, _ptr_net_netip_addrDetail))loc_8ECBC)(
      0,
      et,
      (v27 << 24) | (v18 << 16) | (v19 << 8) | v17,
      net_netip_z4.value);
    *(_DWORD *)&et[8] = v20;
    *(_DWORD *)&et[12] = 65535;
    *(_DWORD *)&et[16] = v21;
    return net_netip_Addr_String(*(net_netip_Addr *)et);
  }
  else
  {
    if ( v8 < 16 )
    {
      runtime_panicSliceConvert();
    }

    v10 = ip.array;
    v11 = v33;
    do
    {
      v12 = *v10++;
      *v11++ = v12;
    }
    while ( (int)v10 <= (int)(ip.array + 15) );

    v13 = et;
    v14 = v33;
    do
    {
      v15 = *v14++;
      *v13++ = v15;
    }
    while ( (int)v14 <= (int)&v34 );

    *(net_netip_Addr *)&et[16] = net_netip_AddrFrom16(*(uint8 (*)[16])et);
    v16 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v16, v33, et);
    return net_netip_Addr_String(*(net_netip_Addr *)et);
  }
}
