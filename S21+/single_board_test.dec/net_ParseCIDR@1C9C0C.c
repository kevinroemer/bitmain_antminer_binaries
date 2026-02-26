// net.ParseCIDR
retval_1C9C0C __gostk net_ParseCIDR(string s)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  string v4; // r2
  int v5; // r0
  __int32 len; // r0
  int v7; // r1
  int i; // r2
  net_ParseError *p_net_ParseError; // r0
  uint8 *str; // r1
  unsigned __int8 v11; // r4
  int v12; // r4
  int v13; // r2
  int v14; // r3
  int v15; // r3
  int v16; // r0
  int v17; // r3
  int v18; // r0
  signed __int32 v19; // r0
  uint8 *v20; // r1
  uint8 *v21; // r0
  int data; // r1
  unsigned int v23; // r2
  int j; // r3
  uint8 *v25; // r2
  uint8 *v26; // r1
  uint8 v27; // t1
  net_IPNet *p_net_IPNet; // r0
  uint8 *v29; // r1
  uint8 *array; // r2
  signed __int32 v31; // r1
  _BYTE sa[36]; // [sp+4h] [bp-90h] BYREF
  signed __int32 v33; // [sp+28h] [bp-6Ch]
  int n; // [sp+2Ch] [bp-68h]
  int v35; // [sp+30h] [bp-64h]
  int v36; // [sp+34h] [bp-60h]
  error_0 err; // [sp+38h] [bp-5Ch]
  signed __int32 v38; // [sp+40h] [bp-54h]
  signed __int32 v39; // [sp+44h] [bp-50h]
  net_IPMask v40; // [sp+48h] [bp-4Ch] BYREF
  net_netip_addrDetail *v41; // [sp+74h] [bp-20h]
  uint8 *v42; // [sp+78h] [bp-1Ch]
  _BYTE v43[16]; // [sp+7Ch] [bp-18h] BYREF
  net_netip_addrDetail *v44; // [sp+8Ch] [bp-8h]
  uint8 *ip; // [sp+90h] [bp-4h]
  retval_1C9C0C result; // [sp+A0h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  *(retval_9261C *)&sa[16] = internal_stringslite_Cut(s, (string)(*(unsigned int *)asc_1CA16C | 0x100000000LL));
  if ( !sa[32] )
  {
    p_net_ParseError = (net_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_ParseError);
    p_net_ParseError->Type.len = 12;
    p_net_ParseError->Type.str = (uint8 *)"CIDR address";
    p_net_ParseError->Text.len = s.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      str = s.str;
      *v1 = s.str;
    }
    else
    {
      str = s.str;
    }

    goto LABEL_x9FBC;
  }

  v40.len = *(_DWORD *)&sa[24];
  v35 = *(_DWORD *)&sa[28];
  ((void (__fastcall *)(_DWORD, _BYTE *, _DWORD, _DWORD))loc_8ECBC)(0, v43, *(_DWORD *)&sa[16], *(_DWORD *)&sa[20]);
  *(retval_1AC810 *)&sa[8] = net_netip_ParseAddr(v4);
  err.tab = *(internal_abi_ITab **)&sa[28];
  v5 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, signed __int32 *))loc_8F0AC)(v5, v43, &v40.cap);
  if ( *(_DWORD *)&sa[28]
    || ((((void (*)(void))loc_8F0AC)(), net_netip_z0.value != v41) ? (len = v41->zoneV6.len) : (len = 0), len) )
  {
    p_net_ParseError = (net_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_ParseError);
    p_net_ParseError->Type.len = 12;
    p_net_ParseError->Type.str = (uint8 *)"CIDR address";
    p_net_ParseError->Text.len = s.len;
    if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
    {
      str = s.str;

LABEL_x9FBC:
      p_net_ParseError->Text.str = str;
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = nullptr;
      result._r2.tab = (internal_abi_ITab *)"`]-";
      result._r2.data = p_net_ParseError;
      return result;
    }

LABEL_x9FB0:
    runtime_gcWriteBarrier1();
    str = s.str;
    *v1 = s.str;
    goto LABEL_x9FBC;
  }

  v7 = 0;
  for ( i = 0; v7 < v35; i = v12 )
  {
    v11 = *(_BYTE *)(v40.len + v7);
    if ( v11 < 48u || v11 > 57u )
    {
      break;
    }

    v12 = (unsigned __int8)(v11 - 48) + 10 * i;
    if ( v12 >= 16777215 )
    {
      v13 = 0;
      v14 = 16777215;
      goto LABEL_x9E60;
    }

    ++v7;
  }

  if ( v7 )
  {
    v14 = i;
    v13 = 1;
  }
  else
  {
    v13 = 0;
    v14 = 0;
    v7 = 0;
  }

LABEL_x9E60:
  if ( !v13
    || v7 != v35
    || v14 < 0
    || ((((void (*)(void))loc_8F0AC)(), net_netip_z0.value != v44)
      ? (net_netip_z4.value != v44
       ? (v16 = 128)
       : (v16 = 32))
      : (v16 = 0),
        v16 < v15) )
  {
    p_net_ParseError = (net_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_net_ParseError);
    p_net_ParseError->Type.len = 12;
    p_net_ParseError->Type.str = (uint8 *)"CIDR address";
    p_net_ParseError->Text.len = s.len;
    if ( !*(_DWORD *)&runtime_writeBarrier.enabled )
    {
      str = s.str;
      goto LABEL_x9FBC;
    }

    goto LABEL_x9FB0;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value == v44 )
  {
    v18 = 0;
  }

  else if ( net_netip_z4.value == v44 )
  {
    v18 = 32;
  }
  else
  {
    v18 = 128;
  }

  if ( v18 == 32 || v18 == 128 )
  {
    if ( v18 < v17 )
    {
      v19 = 0;
      v20 = nullptr;
    }
    else
    {
      n = v17;
      err.data = (void *)v18;
      v36 = v18 >> 3;
      *(_DWORD *)&sa[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v18 >> 3, v18 >> 3);
      v21 = *(uint8 **)&sa[12];
      data = (int)err.data;
      v23 = n;
      for ( j = 0; j < data >> 3; ++j )
      {
        if ( v23 < 8 )
        {
          v21[j] = ~(255u >> v23);
          v23 = 0;
        }
        else
        {
          v21[j] = -1;
          v23 -= 8;
        }
      }

      v20 = v21;
      v19 = v36;
    }
  }
  else
  {
    v19 = 0;
    v20 = nullptr;
  }

  v33 = v19;
  v40.array = v20;
  *(_DWORD *)&sa[4] = runtime_newobject((internal_abi_Type *)&RTYPE__16_uint8);
  ip = *(uint8 **)&sa[4];
  ((void (*)(void))loc_8F0AC)();
  *(retval_1AE41C *)&sa[20] = net_netip_Addr_As16(*(net_netip_Addr *)sa);
  v25 = ip;
  v26 = &sa[20];
  do
  {
    v27 = *v26++;
    *v25++ = v27;
  }
  while ( (int)v26 <= (int)&sa[35] );

  *(_DWORD *)sa = ip;
  *(_DWORD *)&sa[4] = 16;
  *(_DWORD *)&sa[8] = 16;
  *(_DWORD *)&sa[12] = v40.array;
  *(_DWORD *)&sa[16] = v33;
  *(_DWORD *)&sa[20] = v33;
  *(net_IP *)&sa[24] = net_IP_Mask(*(net_IP *)sa, *(net_IPMask *)&sa[12]);
  v39 = *(_DWORD *)&sa[28];
  v38 = *(_DWORD *)&sa[32];
  v42 = *(uint8 **)&sa[24];
  p_net_IPNet = (net_IPNet *)runtime_newobject((internal_abi_Type *)&RTYPE_net_IPNet);
  p_net_IPNet->IP.len = v39;
  p_net_IPNet->IP.cap = v38;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v29 = v42;
    *v1 = v42;
    array = v40.array;
    v1[1] = v40.array;
  }
  else
  {
    v29 = v42;
    array = v40.array;
  }

  p_net_IPNet->IP.array = v29;
  v31 = v33;
  p_net_IPNet->Mask.len = v33;
  p_net_IPNet->Mask.cap = v31;
  p_net_IPNet->Mask.array = array;
  result._r0.array = ip;
  result._r0.len = 16;
  result._r0.cap = 16;
  result._r1 = p_net_IPNet;
  result._r2.tab = nullptr;
  result._r2.data = nullptr;
  return result;
}
