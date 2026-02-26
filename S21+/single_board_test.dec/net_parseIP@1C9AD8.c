// net.parseIP
retval_1C9AD8 __gostk net_parseIP(string s)
{
  int v1; // r10
  int v2; // r1
  retval_1C9AD8 *p_result; // r1
  int v4; // r0
  __int32 len; // r0
  retval_1C9AD8 *v6; // r1
  _BYTE *v7; // r2
  char *v8; // r1
  char v9; // t1
  retval_1C9AD8 *v10; // r2
  uint8 *v11; // r1
  uint8 v12; // t1
  _BYTE sa[36]; // [sp+4h] [bp-64h] BYREF
  error_0 err; // [sp+28h] [bp-40h]
  net_netip_addrDetail *v15; // [sp+3Ch] [bp-2Ch]
  net_netip_Addr ip; // [sp+40h] [bp-28h] BYREF
  _BYTE v17[15]; // [sp+54h] [bp-14h] BYREF
  char v18; // [sp+63h] [bp-5h] BYREF
  retval_1C9AD8 result; // [sp+74h] [bp+Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->_r0[0] = 0;
    p_result = (retval_1C9AD8 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result._r0[15] );

  ((void (*)(void))loc_8ECBC)();
  *(retval_1AC810 *)&sa[8] = net_netip_ParseAddr(s);
  err.tab = *(internal_abi_ITab **)&sa[28];
  v4 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, net_netip_Addr *))loc_8F0AC)(v4, v17, &ip);
  if ( *(_DWORD *)&sa[28]
    || ((((void (*)(void))loc_8F0AC)(), net_netip_z0.value != v15) ? (len = v15->zoneV6.len) : (len = 0), len) )
  {
    v6 = &result;
    do
    {
      v6->_r0[0] = 0;
      v6 = (retval_1C9AD8 *)((char *)v6 + 1);
    }
    while ( (int)v6 <= (int)&result._r0[15] );

    result._r1 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    *(retval_1AE41C *)&sa[20] = net_netip_Addr_As16(*(net_netip_Addr *)sa);
    v7 = v17;
    v8 = &sa[20];
    do
    {
      v9 = *v8++;
      *v7++ = v9;
    }
    while ( (int)v8 <= (int)&sa[35] );

    v10 = &result;
    v11 = v17;
    do
    {
      v12 = *v11++;
      v10->_r0[0] = v12;
      v10 = (retval_1C9AD8 *)((char *)v10 + 1);
    }
    while ( (int)v11 <= (int)&v18 );

    result._r1 = 1;
  }

  return result;
}
