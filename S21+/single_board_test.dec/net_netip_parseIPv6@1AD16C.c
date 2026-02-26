// net/netip.parseIPv6
retval_1AD16C __gostk net_netip_parseIPv6(string in)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r1
  __int32 len; // r2
  uint8 *str; // r5
  uint8 *v6; // r4
  __int32 v7; // r3
  int v8; // r0
  __int32 v9; // r2
  int v10; // r0
  char *v11; // r1
  uint8 *v12; // r8
  unsigned int v13; // r1
  int v14; // r0
  int v15; // r2
  unsigned int v16; // r3
  int v17; // r0
  int v18; // r9
  int v19; // lr
  int v20; // r12
  unsigned int v21; // lr
  bool v22; // cf
  int v23; // r4
  int v24; // r12
  uint8 *v25; // lr
  int v26; // r12
  uint8 *v27; // lr
  unsigned int v28; // r12
  int v29; // r0
  int v30; // r1
  unsigned int i; // r5
  int v32; // r0
  __int32 v33; // r2
  int v34; // r0
  __int32 v35; // r2
  _BYTE *v36; // r2
  char *v37; // r1
  char v38; // t1
  int v39; // r0
  int v40; // r0
  unsigned int v41; // r7
  unsigned int v42; // r1
  uint8 v43; // r4
  unsigned int v44; // r6
  unsigned int v45; // r4
  int v46; // r8
  internal_abi_ITab *v47; // r3
  void *v48; // r2
  _BYTE ip[48]; // [sp+4h] [bp-80h] BYREF
  _BYTE v50[15]; // [sp+34h] [bp-50h] BYREF
  char v51; // [sp+43h] [bp-41h] BYREF
  __int32 v52; // [sp+44h] [bp-40h]
  int ellipsis; // [sp+48h] [bp-3Ch]
  int v54; // [sp+4Ch] [bp-38h]
  string v55; // [sp+50h] [bp-34h] BYREF
  __int32 v56; // [sp+58h] [bp-2Ch]
  const char *v57; // [sp+5Ch] [bp-28h]
  int v58; // [sp+60h] [bp-24h]
  uint8 *v59; // [sp+64h] [bp-20h]
  int v60; // [sp+68h] [bp-1Ch]
  net_netip_parseAddrError v; // [sp+6Ch] [bp-18h] BYREF
  retval_1AD16C result; // [sp+90h] [bp+Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
  *(string *)ip = in;
  ip[8] = 37;
  internal_bytealg_IndexByteString();
  v3 = *(_DWORD *)&ip[12];
  if ( *(_DWORD *)&ip[12] == -1 )
  {
    len = in.len;
    str = in.str;
    v3 = in.len;
    v7 = 0;
    v6 = nullptr;
  }
  else
  {
    len = in.len;
    if ( in.len < *(_DWORD *)&ip[12] )
    {
      runtime_panicSliceAlen();
    }

    if ( in.len < (unsigned int)(*(_DWORD *)&ip[12] + 1) )
    {
      runtime_panicSliceB();
    }

    str = in.str;
    v6 = &in.str[(*(_DWORD *)&ip[12] + 1) & ((1 - (in.len - *(_DWORD *)&ip[12])) >> 31)];
    if ( in.len - *(_DWORD *)&ip[12] == 1 )
    {
      v8 = ((int (__fastcall *)(_DWORD, net_netip_parseAddrError *))loc_8ECB8)(0, &v);
      v.in.str = in.str;
      v.in.len = v9;
      v.msg.str = (uint8 *)"zone must be a non-empty string";
      v.msg.len = 31;
      ((void (__fastcall *)(int, retval_1AD16C *))loc_8ECBC)(v8, &result);
      *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = *(void **)&ip[8];
      return result;
    }

    v7 = in.len - *(_DWORD *)&ip[12] - 1;
  }

  v10 = v3;
  v11 = v50;
  do
  {
    *v11++ = 0;
  }
  while ( (int)v11 <= (int)&v51 );

  if ( v10 < 2 )
  {
    v13 = v10;
    v12 = str;
    v14 = -1;
  }

  else if ( *str == 58 )
  {
    if ( str[1] == 58 )
    {
      v12 = &str[((2 - v10) >> 31) & 2];
      if ( v10 == 2 )
      {
        ((void (__fastcall *)(_DWORD, _BYTE *, _ptr_net_netip_addrDetail))loc_8ECBC)(0, ip, net_netip_z6noz.value);
        *(_DWORD *)&ip[16] = v15;
        *(net_netip_Addr *)&ip[28] = net_netip_Addr_WithZone(
                                       *(net_netip_Addr *)ip,
                                       (string)__PAIR64__(v16, (unsigned int)v6));
        v17 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, __int32 *, retval_1AD16C *))loc_8F0AC)(v17, &v55.len, &result);
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
        return result;
      }

      v13 = v10 - 2;
      v14 = 0;
    }
    else
    {
      v13 = v10;
      v12 = str;
      v14 = -1;
    }
  }
  else
  {
    v13 = v10;
    v12 = str;
    v14 = -1;
  }

  v55.str = v6;
  v52 = v7;
  v18 = 0;
  while ( 2 )
  {
    if ( v18 < 16 )
    {
      v20 = 0;
      v21 = 0;
      while ( (int)v13 > v20 )
      {
        v43 = v12[v20];
        v44 = (unsigned __int8)(v43 - 48);
        if ( v44 > 9 )
        {
          if ( (unsigned __int8)(v43 - 97) > 5u )
          {
            if ( (unsigned __int8)(v43 - 65) > 5u )
            {
              break;
            }

            v45 = (unsigned __int8)(v43 - 55) + 16 * v21;
          }
          else
          {
            v45 = (unsigned __int8)(v43 - 87) + 16 * v21;
          }
        }
        else
        {
          v45 = v44 + 16 * v21;
        }

        if ( v20 > 3 )
        {
          v55.len = (__int32)str;
          v56 = len;
          v57 = "each group must have 4 or less digits";
          v58 = 37;
          v59 = v12;
          v60 = v13;
          *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                                 *(_DWORD *)ip,
                                 *(_DWORD *)&ip[4],
                                 *(_DWORD *)&ip[8]);
          ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
          *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = *(void **)&ip[8];
          return result;
        }

        if ( v45 > 65535 )
        {
          v55.len = (__int32)str;
          v56 = len;
          v57 = "IPv6 field has value >=2^16";
          v58 = 27;
          v59 = v12;
          v60 = v13;
          *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                                 *(_DWORD *)ip,
                                 *(_DWORD *)&ip[4],
                                 *(_DWORD *)&ip[8]);
          ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
          *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = *(void **)&ip[8];
          return result;
        }

        ++v20;
        v21 = v45;
      }

      if ( !v20 )
      {
        v55.len = (__int32)str;
        v56 = len;
        v57 = "each colon-separated field must have at least one digit";
        v58 = 55;
        v59 = v12;
        v60 = v13;
        *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                               *(_DWORD *)ip,
                               *(_DWORD *)&ip[4],
                               *(_DWORD *)&ip[8]);
        ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
        *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = *(void **)&ip[8];
        return result;
      }

      v22 = v13 >= v20;
      if ( (int)v13 <= v20 )
      {
        goto LABEL_xD3A8;
      }

      if ( v13 <= v20 )
      {
        runtime_panicIndex();
      }

      if ( v12[v20] != 46 )
      {
        v22 = v13 >= v20;

LABEL_xD3A8:
        v50[v18] = BYTE1(v21);
        v50[v18 + 1] = v21;
        if ( !v22 )
        {
          runtime_panicSliceB();
        }

        v23 = v13 - v20;
        v24 = v20 & ((int)(v20 - v13) >> 31);
        v18 += 2;
        v25 = &v12[v24];
        if ( v23 )
        {
          if ( v12[v24] != 58 )
          {
            v55.len = (__int32)str;
            v56 = len;
            v57 = "unexpected character, want colon";
            v58 = 32;
            v59 = &v12[v24];
            v60 = v23;
            *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                                   *(_DWORD *)ip,
                                   *(_DWORD *)&ip[4],
                                   *(_DWORD *)&ip[8]);
            ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
            *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = *(void **)&ip[8];
            return result;
          }

          if ( v23 == 1 )
          {
            v55.len = (__int32)str;
            v56 = len;
            v57 = "colon must be followed by more characters";
            v58 = 41;
            v59 = &v12[v24];
            v60 = 1;
            *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                                   *(_DWORD *)ip,
                                   *(_DWORD *)&ip[4],
                                   *(_DWORD *)&ip[8]);
            ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
            *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = *(void **)&ip[8];
            return result;
          }

          v26 = v25[1];
          v27 = v25 + 1;
          if ( v26 != 58 )
          {
            v28 = v23 - 1;
            v12 = v27;
            v30 = v14;
            v29 = v18;
            v18 = v30;
            goto LABEL_xD348;
          }

          if ( v14 >= 0 )
          {
            v55.len = (__int32)str;
            v56 = len;
            v57 = "multiple :: in address";
            v58 = 22;
            v59 = v27;
            v60 = v23 - 1;
            *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                                   *(_DWORD *)ip,
                                   *(_DWORD *)&ip[4],
                                   *(_DWORD *)&ip[8]);
            ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
            *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = *(void **)&ip[8];
            return result;
          }

          v12 = &v27[((2 - v23) >> 31) & 1];
          v28 = v23 - 2;
          if ( v23 != 2 )
          {
            v29 = v18;

LABEL_xD348:
            v7 = v52;
            v13 = v28;
            v19 = v18;
            v18 = v29;
            v14 = v19;
            continue;
          }

          v13 = v23 - 2;
          v14 = v18;
        }
        else
        {
          v13 = 0;
          v12 += v24;
        }

        break;
      }

      if ( v14 < 0 && v18 != 12 )
      {
        v55.len = (__int32)str;
        v56 = len;
        v57 = "embedded IPv4 address must replace the final 2 fields of the address";
        v58 = 68;
        v59 = v12;
        v60 = v13;
        *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                               *(_DWORD *)ip,
                               *(_DWORD *)&ip[4],
                               *(_DWORD *)&ip[8]);
        ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
        *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = *(void **)&ip[8];
        return result;
      }

      if ( v18 + 4 > 16 )
      {
        v55.len = (__int32)str;
        v56 = len;
        v57 = "too many hex fields to fit an embedded IPv4 at the end of the address";
        v58 = 69;
        v59 = v12;
        v60 = v13;
        *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                               *(_DWORD *)ip,
                               *(_DWORD *)&ip[4],
                               *(_DWORD *)&ip[8]);
        ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
        *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = *(void **)&ip[8];
        return result;
      }

      if ( v7 )
      {
        v46 = len - v7 - 1;
      }
      else
      {
        v46 = len;
      }

      if ( v18 > (unsigned int)(v18 + 4) )
      {
        runtime_panicSliceB();
      }

      v54 = v18 + 4;
      ellipsis = v14;
      *(_DWORD *)&ip[16] = &v50[v18 & ((v18 - 16) >> 31)];
      *(_DWORD *)&ip[20] = 4;
      *(_DWORD *)&ip[24] = 16 - v18;
      *(error_0 *)&ip[28] = net_netip_parseIPv4Fields(
                              (string)__PAIR64__(len, (unsigned int)str),
                              v46 - v13,
                              v46,
                              *(_slice_uint8 *)&ip[16]);
      if ( *(_DWORD *)&ip[28] )
      {
        ((void (__fastcall *)(_DWORD, retval_1AD16C *, _DWORD, _DWORD))loc_8ECBC)(
          0,
          &result,
          *(_DWORD *)&ip[32],
          *(_DWORD *)&ip[28]);
        result._r1.tab = v47;
        result._r1.data = v48;
        return result;
      }

      len = in.len;
      str = in.str;
      v13 = 0;
      v12 = nullptr;
      v18 = v54;
      v14 = ellipsis;
    }

    break;
  }

  if ( v13 )
  {
    v55.len = (__int32)str;
    v56 = len;
    v57 = "trailing garbage after address";
    v58 = 30;
    v59 = v12;
    v60 = v13;
    *(_DWORD *)&ip[12] = ((int (__gostk *)(_DWORD, _DWORD, _DWORD))loc_8F0A4)(
                           *(_DWORD *)ip,
                           *(_DWORD *)&ip[4],
                           *(_DWORD *)&ip[8]);
    ((void (__fastcall *)(_DWORD, retval_1AD16C *))loc_8ECBC)(0, &result);
    *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
    result._r1.tab = (internal_abi_ITab *)"`]-";
    result._r1.data = *(void **)&ip[8];
  }
  else
  {
    if ( v18 >= 16 )
    {
      if ( v14 >= 0 )
      {
        v34 = ((int (__fastcall *)(_DWORD, net_netip_parseAddrError *))loc_8ECB8)(0, &v);
        v.in.str = str;
        v.in.len = v35;
        v.msg.str = (uint8 *)"the :: must expand to at least one field of zeros";
        v.msg.len = 49;
        ((void (__fastcall *)(int, retval_1AD16C *))loc_8ECBC)(v34, &result);
        *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = *(void **)&ip[8];
        return result;
      }
    }
    else
    {
      if ( v14 < 0 )
      {
        v32 = ((int (__fastcall *)(_DWORD, net_netip_parseAddrError *))loc_8ECB8)(0, &v);
        v.in.str = str;
        v.in.len = v33;
        v.msg.str = (uint8 *)"address string too short";
        v.msg.len = 24;
        ((void (__fastcall *)(int, retval_1AD16C *))loc_8ECBC)(v32, &result);
        *(_DWORD *)&ip[8] = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = *(void **)&ip[8];
        return result;
      }

      for ( i = v18 - 1; v14 <= (int)i; --i )
      {
        if ( i >= 16 )
        {
          runtime_panicIndex();
        }

        v41 = i - v18 + 16;
        if ( v41 >= 16 )
        {
          runtime_panicIndex();
        }

        v50[v41] = v50[i];
      }

      v42 = v14 - v18 + 16;
      if ( v42 != 16 && (unsigned int)(v14 - v18) < 4294967280 )
      {
        runtime_panicSliceAlen();
      }

      if ( v14 > v42 )
      {
        runtime_panicSliceB();
      }

      *(_DWORD *)ip = &v50[v14 & ((v14 - 16) >> 31)];
      *(_DWORD *)&ip[4] = 16 - v18;
      runtime_memclrNoHeapPointers();
    }

    v36 = ip;
    v37 = v50;
    do
    {
      v38 = *v37++;
      *v36++ = v38;
    }
    while ( (int)v37 <= (int)&v51 );

    *(net_netip_Addr *)&ip[16] = net_netip_AddrFrom16(*(uint8 (*)[16])ip);
    v39 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, __int32 *, _BYTE *))loc_8F0AC)(v39, &v55.len, ip);
    *(net_netip_Addr *)&ip[28] = net_netip_Addr_WithZone(
                                   *(net_netip_Addr *)ip,
                                   (string)__PAIR64__(v52, (unsigned int)v55.str));
    v40 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, __int32 *, retval_1AD16C *))loc_8F0AC)(v40, &v55.len, &result);
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
