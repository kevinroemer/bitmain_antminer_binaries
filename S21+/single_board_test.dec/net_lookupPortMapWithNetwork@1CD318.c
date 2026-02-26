// net.lookupPortMapWithNetwork
retval_1CD318 __gostk net_lookupPortMapWithNetwork(string network, string errNetwork, string service)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  hash<string_comma_int> *v6; // r0
  char *v7; // r1
  int len; // r3
  int i; // r2
  uint8 *str; // r1
  runtime_hmap *v11; // r2
  char v12; // r6
  __int32 v13; // r0
  error_0 buf; // [sp+4h] [bp-4Ch]
  runtime_hmap *h; // [sp+8h] [bp-48h]
  string ky; // [sp+Ch] [bp-44h]
  string servera; // [sp+14h] [bp-3Ch]
  string server; // [sp+14h] [bp-3Ch]
  string name; // [sp+20h] [bp-30h]
  string namea; // [sp+20h] [bp-30h]
  _BYTE v21[24]; // [sp+2Bh] [bp-25h] BYREF
  char v22; // [sp+43h] [bp-Dh] BYREF
  int n; // [sp+44h] [bp-Ch]
  map_string_int_0 m; // [sp+48h] [bp-8h]
  runtime_hmap *v25; // [sp+4Ch] [bp-4h]
  retval_1CD318 result; // [sp+6Ch] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  servera = (string)runtime_mapaccess2_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_map_string_int,
                      (runtime_hmap *)net_services,
                      network);
  v6 = *(hash<string_comma_int> **)servera.str;
  if ( LOBYTE(servera.len) )
  {
    v7 = v21;
    do
    {
      *v7++ = 0;
    }
    while ( (int)v7 <= (int)&v22 );

    len = service.len;
    if ( service.len >= 25 )
    {
      len = 25;
    }

    n = len;
    if ( service.str != v21 )
    {
      m = v6;
      runtime_memmove();
      v6 = m;
      len = n;
    }

    if ( (unsigned int)len > 25 )
    {
      runtime_panicSliceAlen();
    }

    for ( i = 0; i < len; ++i )
    {
      v12 = v21[i];
      if ( (unsigned __int8)(v12 - 65) <= 25u )
      {
        v21[i] = v12 + 32;
      }
    }

    ky.str = v21;
    ky.len = len;
    server = (string)runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_map_string_int, (runtime_hmap *)v6, ky);
    if ( LOBYTE(server.len) )
    {
      v13 = service.len;
      if ( service.len == n )
      {
        result.port = *(_DWORD *)server.str;
        result.error.tab = nullptr;
        result.error.data = nullptr;
        return result;
      }
    }
    else
    {
      v13 = service.len;
    }

    namea = runtime_concatstring3(
              nullptr,
              errNetwork,
              (string)(*(unsigned int *)asc_1CD5D0 | 0x100000000LL),
              (string)__PAIR64__(v13, (unsigned int)service.str));
    buf.tab = (internal_abi_ITab *)"`]-";
    buf.data = net_errUnknownPort;
    result.port = 0;
    result.error.tab = (internal_abi_ITab *)"`]-";
    result.error.data = net_newDNSError(buf, namea, 0);
  }
  else
  {
    h = (runtime_hmap *)runtime_newobject((internal_abi_Type *)&RTYPE_net_DNSError);
    v25 = h;
    h->buckets = (unsafe_Pointer)15;
    h->hash0 = (uint32)"unknown network";
    name = runtime_concatstring3(nullptr, errNetwork, (string)(*(unsigned int *)asc_1CD5D0 | 0x100000000LL), service);
    str = name.str;
    v11 = v25;
    v25->nevacuate = name.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = str;
      v3[1] = (uint8 *)v11->oldbuckets;
    }

    v11->oldbuckets = str;
    result.port = 0;
    result.error.tab = (internal_abi_ITab *)"`]-";
    result.error.data = v11;
  }

  return result;
}
