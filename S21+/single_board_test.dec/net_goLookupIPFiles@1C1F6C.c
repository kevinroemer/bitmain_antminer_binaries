// net.goLookupIPFiles
retval_1C1F6C __gostk net_goLookupIPFiles(string name)
{
  int v1; // r10
  int v2; // r1
  __int32 str; // r0
  __int32 v4; // r2
  __int32 v5; // r4
  uint8 *v6; // r5
  char *v7; // r6
  __int32 v8; // r7
  uint8 *v9; // r8
  uint8 *v10; // r9
  int i; // r12
  uint8 *v12; // r8
  uint8 *v13; // lr
  uint8 *v14; // r3
  uint8 *v15; // r12
  int str_low; // r0
  _BYTE *v17; // r2
  string *v18; // r1
  char v19; // t1
  _BYTE *v20; // r2
  char *v21; // r1
  char v22; // t1
  uint8 *v23; // r2
  uint8 *v24; // r1
  uint8 v25; // t1
  uint8 *v26; // r0
  int v27; // r1
  int v28; // r0
  int v29; // r0
  string host[4]; // [sp+4h] [bp-84h] BYREF
  _BYTE v31[15]; // [sp+28h] [bp-60h] BYREF
  char v32; // [sp+37h] [bp-51h] BYREF
  uint8 *v33; // [sp+38h] [bp-50h]
  string haddr; // [sp+3Ch] [bp-4Ch]
  uint8 *v35; // [sp+44h] [bp-44h]
  __int32 v36; // [sp+48h] [bp-40h]
  signed __int32 v37; // [sp+4Ch] [bp-3Ch]
  int oldCap; // [sp+50h] [bp-38h]
  uint8 *v39; // [sp+54h] [bp-34h]
  uint8 *v40; // [sp+58h] [bp-30h]
  string s; // [sp+5Ch] [bp-2Ch]
  _DWORD src[3]; // [sp+64h] [bp-24h] BYREF
  _DWORD v43[2]; // [sp+70h] [bp-18h] BYREF
  char *v44; // [sp+78h] [bp-10h]
  void *oldPtr; // [sp+7Ch] [bp-Ch]
  uint8 *len; // [sp+80h] [bp-8h]
  _16_uint8 *p__16_uint8; // [sp+84h] [bp-4h]
  retval_1C1F6C addrs; // [sp+94h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  *(retval_1C73A4 *)&host[1].str = net_lookupStaticHost(name);
  str = (__int32)host[1].str;
  s.len = (__int32)host[1].str;
  len = (uint8 *)host[2].len;
  v4 = host[1].len;
  haddr.len = host[1].len;
  v39 = host[3].str;
  v5 = 0;
  v6 = nullptr;
  v7 = nullptr;
  v8 = 0;
  while ( 1 )
  {
    oldCap = (int)v6;
    v37 = v8;
    oldPtr = v7;
    if ( v5 >= v4 )
    {
      break;
    }

    v9 = *(uint8 **)(str + 8 * v5 + 4);
    v10 = *(uint8 **)(str + 8 * v5);
    for ( i = (int)(v9 - 1); i >= 0; --i )
    {
      if ( i >= (unsigned int)v9 )
      {
        runtime_panicIndex();
      }

      if ( v10[i] == 37 )
      {
        goto LABEL_x2014;
      }
    }

    i = -1;

LABEL_x2014:
    v36 = v5;
    s.str = v10;
    if ( i <= 0 )
    {
      v15 = nullptr;
      v13 = nullptr;
    }
    else
    {
      if ( i > (unsigned int)v9 )
      {
        runtime_panicSliceAlen();
      }

      if ( (unsigned int)v9 < i + 1 )
      {
        runtime_panicSliceB();
      }

      v12 = &v9[-i];
      v13 = &v10[(i + 1) & ((1 - (int)v12) >> 31)];
      v14 = v12 - 1;
      v9 = (uint8 *)i;
      v15 = v14;
    }

    v33 = v15;
    v40 = v13;
    haddr.str = v9;
    p__16_uint8 = (_16_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
    *(retval_1C9AD8 *)&host[1].str = net_parseIP((string)__PAIR64__((unsigned int)haddr.str, (unsigned int)s.str));
    str_low = LOBYTE(host[3].str);
    v17 = src;
    v18 = &host[1];
    do
    {
      v19 = (char)v18->str;
      v18 = (string *)((char *)v18 + 1);
      *v17++ = v19;
    }
    while ( (int)v18 <= (int)&host[2].len + 3 );

    v20 = v31;
    v21 = (char *)src;
    do
    {
      v22 = *v21++;
      *v20++ = v22;
    }
    while ( (int)v21 <= (int)((char *)v43 + 3) );

    v23 = (uint8 *)p__16_uint8;
    v24 = v31;
    do
    {
      v25 = *v24++;
      *v23++ = v25;
    }
    while ( (int)v24 <= (int)&v32 );

    if ( str_low )
    {
      v26 = (uint8 *)p__16_uint8;
      v27 = 16;
    }
    else
    {
      v26 = nullptr;
      v27 = 0;
    }

    if ( v26 )
    {
      src[0] = v26;
      src[1] = v27;
      src[2] = v27;
      v43[0] = v40;
      v43[1] = v33;
      v28 = v37 + 1;
      if ( oldCap < (unsigned int)(v37 + 1) )
      {
        *(runtime_slice *)&host[2].len = runtime_growslice(
                                           oldPtr,
                                           v37 + 1,
                                           oldCap,
                                           1,
                                           (internal_abi_Type *)&RTYPE_net_IPAddr);
        v7 = (char *)host[2].len;
        v28 = (int)host[3].str;
        v6 = (uint8 *)host[3].len;
      }
      else
      {
        v7 = (char *)oldPtr;
        v6 = (uint8 *)oldCap;
      }

      oldCap = v28;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v44 = v7;
        v35 = v6;
        oldPtr = &v7[20 * v28 - 20];
        runtime_wbMove((internal_abi_Type *)&RTYPE_net_IPAddr, oldPtr, src);
        v6 = v35;
        v7 = v44;
      }

      ((void (*)(void))loc_8F0AC)();
      v29 = oldCap;
    }
    else
    {
      v6 = (uint8 *)oldCap;
      v29 = v37;
      v7 = (char *)oldPtr;
    }

    v5 = v36 + 1;
    v4 = haddr.len;
    v8 = v29;
    str = s.len;
  }

  host[0].str = (uint8 *)v7;
  host[0].len = v8;
  host[1].str = v6;
  net_sortByRFC6724(*(_slice_net_IPAddr *)&host[0].str);
  addrs.addrs.array = (net_IPAddr *)oldPtr;
  addrs.addrs.len = v37;
  addrs.addrs.cap = oldCap;
  addrs.canonical.str = len;
  addrs.canonical.len = (__int32)v39;
  return addrs;
}
