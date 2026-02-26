// vendor/golang.org/x/net/dns/dnsmessage.(*Name).pack
retval_1B59E4 __gostk vendor_golang_org_x_net_dns_dnsmessage__ptr_Name_pack(
        vendor_golang_org_x_net_dns_dnsmessage_Name *n,
        _slice_uint8 msg,
        map_string_uint16_0 compression,
        int compressionOff)
{
  int v4; // r10
  int v5; // r1
  vendor_golang_org_x_net_dns_dnsmessage_Name *v6; // r3
  int Length; // r5
  int v8; // r0
  signed __int32 len; // r1
  uint8 *array; // r0
  signed __int32 cap; // r2
  char *oldPtr; // r4
  unsigned __int32 v13; // r5
  unsigned __int32 newLen; // r6
  runtime_hmap *v15; // r7
  uint8 *v16; // r1
  signed __int32 v17; // r2
  unsigned int v18; // r8
  unsigned int v19; // r9
  __int32 v20; // r12
  uint8 *v21; // lr
  signed int v22; // r0
  char v23; // r0
  __int32 v24; // r0
  uint8 *v25; // r1
  unsigned int v26; // r6
  uint8 *str; // lr
  string v28; // kr00_8
  signed __int32 v29; // r1
  uint16 v30; // r0
  signed __int32 v31; // r2
  char *v32; // r5
  signed __int32 v33; // r0
  uint8 v34; // r0
  string oldCap; // [sp+Ch] [bp-48h]
  string oldCapa; // [sp+Ch] [bp-48h]
  retval_84FF0 et; // [sp+14h] [bp-40h]
  runtime_slice v38; // [sp+18h] [bp-3Ch]
  runtime_slice v39; // [sp+18h] [bp-3Ch]
  runtime_slice v40; // [sp+18h] [bp-3Ch]
  runtime_slice v41; // [sp+18h] [bp-3Ch]
  runtime_slice v42; // [sp+18h] [bp-3Ch]
  uint8 v43; // [sp+29h] [bp-2Bh]
  uint16 ptr; // [sp+2Ah] [bp-2Ah]
  __int16 newPtr; // [sp+2Ch] [bp-28h]
  __int32 nameAsStr_len; // [sp+30h] [bp-24h]
  int i; // [sp+38h] [bp-1Ch]
  signed __int32 msg_len_0; // [sp+40h] [bp-14h]
  int v49; // [sp+48h] [bp-Ch]
  uint8 *nameAsStr_str; // [sp+4Ch] [bp-8h]
  uint8 *nameAsStr_stra; // [sp+4Ch] [bp-8h]
  retval_1B59E4 result; // [sp+70h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = n;
  Length = n->Length;
  if ( Length == 255 )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errNameTooLong;
  }
  else
  {
    n->Length;
    if ( !n->Length )
    {
      goto LABEL_xAF0;
    }

    v8 = (unsigned __int8)(n->Length - 1);
    if ( v8 == 255 )
    {
      runtime_panicIndex();
    }

    if ( n->Data[v8] == 46 )
    {
      if ( n->Data[0] == 46 && Length == 1 )
      {
        if ( msg.cap < (unsigned int)(msg.len + 1) )
        {
          v38 = runtime_growslice(msg.array, msg.len + 1, msg.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = (uint8 *)v38.array;
          len = v38.len;
          cap = v38.cap;
        }
        else
        {
          len = msg.len + 1;
          array = msg.array;
          cap = msg.cap;
        }

        array[len - 1] = 0;
        result._r0.array = array;
        result._r0.len = len;
        result._r0.cap = cap;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
      else
      {
        oldPtr = (char *)msg.array;
        v13 = msg.cap;
        newLen = msg.len;
        v15 = (runtime_hmap *)compression;
        v16 = msg.array;
        v17 = msg.len;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = nullptr;
        while ( 1 )
        {
          v22 = v6->Length;
          if ( (int)v18 >= v22 )
          {
            break;
          }

          if ( v18 >= 255 )
          {
            runtime_panicIndex();
          }

          nameAsStr_len = v20;
          nameAsStr_str = v21;
          i = v18;
          v49 = v6->Length;
          if ( v6->Data[v18] == 46 )
          {
            v23 = v18 - v19;
            if ( (int)(v18 - v19) >= 64 )
            {
              result._r0.array = v16;
              result._r0.len = v17;
              result._r0.cap = msg.cap;
              result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errSegTooLong;
              return result;
            }

            if ( v19 == v18 )
            {
              result._r0.array = v16;
              result._r0.len = v17;
              result._r0.cap = msg.cap;
              result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errZeroSegLen;
              return result;
            }

            if ( v13 < ++newLen )
            {
              v39 = runtime_growslice(oldPtr, newLen, v13, 1, (internal_abi_Type *)&RTYPE_uint8);
              oldPtr = (char *)v39.array;
              newLen = v39.len;
              v13 = v39.cap;
              v23 = v18 - v19;
              v16 = msg.array;
              v6 = n;
              v15 = (runtime_hmap *)compression;
              v20 = nameAsStr_len;
              v21 = nameAsStr_str;
            }

            oldPtr[newLen - 1] = v23;
            while ( (int)v19 < (int)v18 )
            {
              if ( v19 >= 255 )
              {
                runtime_panicIndex();
              }

              ++newLen;
              v34 = v6->Data[v19];
              if ( v13 < newLen )
              {
                v43 = v6->Data[v19];
                v42 = runtime_growslice(oldPtr, newLen, v13, 1, (internal_abi_Type *)&RTYPE_uint8);
                oldPtr = (char *)v42.array;
                newLen = v42.len;
                v13 = v42.cap;
                v34 = v43;
                v16 = msg.array;
                v6 = n;
                v15 = (runtime_hmap *)compression;
                v18 = i;
                v20 = nameAsStr_len;
                v21 = nameAsStr_str;
              }

              oldPtr[newLen - 1] = v34;
              ++v19;
            }

            v19 = v18 + 1;
            v17 = msg.len;
          }

          else if ( (!v18 || v6->Data[v18 - 1] == 46) && v15 )
          {
            msg_len_0 = newLen;
            oldCap.str = &v6->Data[v18 & ((int)(v18 - 255) >> 31)];
            oldCap.len = v22 - v18;
            et = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_map_string_uint16, v15, oldCap);
            if ( et._r1 )
            {
              v29 = newLen + 2;
              v30 = *(_WORD *)et._r0;
              v31 = v13;
              if ( v13 < newLen + 2 )
              {
                ptr = *(_WORD *)et._r0;
                v40 = runtime_growslice(oldPtr, newLen + 2, v13, 2, (internal_abi_Type *)&RTYPE_uint8);
                oldPtr = (char *)v40.array;
                v29 = v40.len;
                v30 = ptr;
                v31 = v40.cap;
              }

              v32 = &oldPtr[v29 - 2];
              *v32 = HIBYTE(v30) | 0xC0;
              v32[1] = v30;
              result._r0.array = (uint8 *)oldPtr;
              result._r0.len = v29;
              result._r0.cap = v31;
              result._r1.tab = nullptr;
              result._r1.data = nullptr;
              return result;
            }

            if ( (int)(newLen - compressionOff) <= 16383 )
            {
              newPtr = newLen - compressionOff;
              v26 = nameAsStr_len;
              if ( nameAsStr_len )
              {
                str = nameAsStr_str;
              }
              else
              {
                v28 = runtime_slicebytetostring(nullptr, n->Data, n->Length);
                v26 = v28.len;
                str = v28.str;
              }

              if ( v26 < v18 )
              {
                runtime_panicSliceB();
              }

              nameAsStr_stra = str;
              oldCapa.str = &str[v18 & ((int)(v18 - v26) >> 31)];
              oldCapa.len = v26 - v18;
              *(_WORD *)runtime_mapassign_faststr(
                          (internal_abi_MapType *)&RTYPE_map_string_uint16,
                          (runtime_hmap *)compression,
                          oldCapa) = newPtr;
              v24 = v26;
              v25 = nameAsStr_stra;
            }
            else
            {
              v24 = nameAsStr_len;
              v25 = nameAsStr_str;
            }

            v17 = msg.len;
            v6 = n;
            newLen = msg_len_0;
            v15 = (runtime_hmap *)compression;
            v20 = v24;
            v21 = v25;
            v16 = msg.array;
          }

          ++v18;
        }

        v33 = newLen + 1;
        if ( v13 < newLen + 1 )
        {
          v41 = runtime_growslice(oldPtr, newLen + 1, v13, 1, (internal_abi_Type *)&RTYPE_uint8);
          oldPtr = (char *)v41.array;
          v33 = v41.len;
          v13 = v41.cap;
        }

        oldPtr[v33 - 1] = 0;
        result._r0.array = (uint8 *)oldPtr;
        result._r0.len = v33;
        result._r0.cap = v13;
        result._r1.tab = nullptr;
        result._r1.data = nullptr;
      }
    }
    else
    {
LABEL_xAF0:
      result._r0 = msg;
      result._r1 = vendor_golang_org_x_net_dns_dnsmessage_errNonCanonicalName;
    }
  }

  return result;
}
