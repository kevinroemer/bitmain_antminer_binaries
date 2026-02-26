// net.lookupProtocol
retval_1CEC84 __gostk net_lookupProtocol(context_Context_0 _p0, string name)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  char *v5; // r1
  unsigned int len; // r0
  signed int i; // r2
  char v8; // r5
  int v9; // r0
  internal_abi_ITab *v10; // r1
  net_AddrError *v11; // r2
  net_AddrError *p_net_AddrError; // r0
  uint8 *str; // r1
  string ky; // [sp+Ch] [bp-30h]
  retval_84FF0 v15; // [sp+14h] [bp-28h]
  _BYTE v16[24]; // [sp+1Fh] [bp-1Dh] BYREF
  char v17; // [sp+37h] [bp-5h] BYREF
  unsigned int v18; // [sp+38h] [bp-4h]
  retval_1CEC84 result; // [sp+50h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  sync__ptr_Once_Do(&net_onceReadProtocols, (func)&off_32348C);
  v5 = v16;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v17 );

  len = name.len;
  if ( name.len >= 25 )
  {
    len = 25;
  }

  v18 = len;
  if ( name.str != v16 )
  {
    runtime_memmove();
    len = v18;
  }

  if ( len > 25 )
  {
    runtime_panicSliceAlen();
  }

  for ( i = 0; i < (int)len; ++i )
  {
    v8 = v16[i];
    if ( (unsigned __int8)(v8 - 65) <= 25u )
    {
      v16[i] = v8 + 32;
    }
  }

  ky.str = v16;
  ky.len = len;
  v15 = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_map_string_int, (runtime_hmap *)net_protocols, ky);
  if ( v15._r1 && name.len == v18 )
  {
    v9 = *(_DWORD *)v15._r0;
    v10 = nullptr;
    v11 = nullptr;
  }
  else
  {
    p_net_AddrError = (net_AddrError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_AddrError);
    p_net_AddrError->Err.len = 29;
    p_net_AddrError->Err.str = (uint8 *)"unknown IP protocol specified";
    p_net_AddrError->Addr.len = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = name.str;
      *v2 = name.str;
    }
    else
    {
      str = name.str;
    }

    p_net_AddrError->Addr.str = str;
    v10 = (internal_abi_ITab *)"`]-";
    v11 = p_net_AddrError;
    v9 = 0;
  }

  result._r0 = v9;
  result._r1.tab = v10;
  result._r1.data = v11;
  return result;
}
