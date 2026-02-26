// net/http.http2encodeHeaders
void __gostk net_http_http2encodeHeaders(
        vendor_golang_org_x_net_http2_hpack_Encoder_0 *enc,
        net_http_Header_0 h,
        _slice_string keys)
{
  int v3; // r10
  int v4; // r1
  string *array; // r0
  signed __int32 len; // r1
  char v7; // r2
  signed __int32 v8; // r3
  __int32 v9; // r0
  uint8 *str; // r1
  int v11; // r2
  int v12; // r2
  __int32 v13; // r3
  int len_low; // r2
  string *v15; // r3
  string *v16; // r4
  int i; // r6
  uint8 *v18; // r9
  int v19; // r8
  int j; // r7
  int v21; // r7
  unsigned int v22; // r12
  bool v23; // zf
  interface__0 v24; // [sp+8h] [bp-58h]
  _slice_string sa; // [sp+Ch] [bp-54h]
  retval_27036C s; // [sp+Ch] [bp-54h]
  string **v27; // [sp+14h] [bp-4Ch]
  bool isTE; // [sp+19h] [bp-47h]
  char v29; // [sp+1Ah] [bp-46h]
  string *v30; // [sp+1Ch] [bp-44h]
  __int32 v31; // [sp+24h] [bp-3Ch]
  __int32 v32; // [sp+28h] [bp-38h]
  signed __int32 v33; // [sp+30h] [bp-30h]
  signed __int32 keys_len_0; // [sp+34h] [bp-2Ch]
  string *vv_array; // [sp+38h] [bp-28h]
  uint8 *k_str_0; // [sp+40h] [bp-20h]
  uint8 *k_str; // [sp+44h] [bp-1Ch]
  string *keys_array_0; // [sp+48h] [bp-18h]
  _DWORD v39[4]; // [sp+4Ch] [bp-14h] BYREF
  void (**v40)(void); // [sp+5Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v40 = nullptr;
  array = keys.array;
  if ( keys.array )
  {
    len = keys.len;
    v7 = 0;
  }
  else
  {
    v24 = sync__ptr_Pool_Get(&net_http_http2sorterPool);
    if ( v24._type != &RTYPE__ptr_net_http_http2sorter )
    {
      runtime_panicdottypeE(
        v24._type,
        (internal_abi_Type *)&RTYPE__ptr_net_http_http2sorter,
        (internal_abi_Type *)&RTYPE_interface_);
    }

    v39[0] = net_http_http2encodeHeaders_deferwrap1;
    v39[1] = &net_http_http2sorterPool;
    v39[2] = &RTYPE__ptr_net_http_http2sorter;
    v39[3] = v24.data;
    v40 = (void (**)(void))v39;
    sa = net_http__ptr_http2sorter_Keys((net_http_http2sorter *)v24.data, h);
    array = sa.array;
    len = sa.len;
    v7 = 1;
  }

  keys_len_0 = len;
  v29 = v7;
  keys_array_0 = array;
  v8 = 0;
  while ( len > v8 )
  {
    v33 = v8;
    k_str = array[v8].str;
    v32 = array[v8].len;
    v27 = (string **)runtime_mapaccess1_faststr(
                       (internal_abi_MapType *)&RTYPE_net_http_Header,
                       (runtime_hmap *)h,
                       array[v8]);
    vv_array = *v27;
    v30 = v27[1];
    s = net_http_http2lowerHeader((string)__PAIR64__(v32, (unsigned int)k_str));
    if ( s.ascii )
    {
      v9 = s.lower.len;
      v31 = s.lower.len;
      str = s.lower.str;
      k_str_0 = s.lower.str;
      if ( s.lower.len )
      {
        v12 = 0;
        while ( v12 < v9 )
        {
          v13 = str[v12];
          if ( (unsigned int)v13 >= 128 )
          {
            *(retval_7D5F8 *)&s.lower.len = runtime_decoderune((string)__PAIR64__(v9, (unsigned int)str), v12);
            v12 = *(_DWORD *)&s.ascii;
            v13 = s.lower.len;
            v9 = v31;
            str = k_str_0;
          }
          else
          {
            ++v12;
          }

          if ( v13 >= 128 || !vendor_golang_org_x_net_http_httpguts_isTokenTable[(unsigned __int8)v13] )
          {
            v11 = 0;
            goto LABEL_x2928;
          }

          if ( (unsigned int)(v13 - 65) <= 25 )
          {
            v11 = 0;
            goto LABEL_x2928;
          }
        }

        v11 = 1;
      }
      else
      {
        v11 = 0;
      }

LABEL_x2928:
      if ( v11 )
      {
        if ( v9 == 17 )
        {
          runtime_memequal();
          str = k_str_0;
          len_low = LOBYTE(s.lower.len);
          v9 = v31;
        }
        else
        {
          len_low = 0;
        }

        isTE = len_low;
        v15 = v30;
        v16 = vv_array;
        for ( i = 0; i < (int)v15; ++i )
        {
          v18 = v16[i].str;
          v19 = v16[i].len;
          for ( j = 0; j < v19; ++j )
          {
            v22 = v18[j];
            v23 = v22 == 32;
            if ( v22 >= 32 )
            {
              if ( v22 != 127 )
              {
                continue;
              }

              v23 = 0;
            }

            if ( !v23 && v22 != 9 )
            {
              goto LABEL_x2980;
            }
          }

          if ( len_low )
          {
            if ( v19 == 8 )
            {
              runtime_memequal();
              str = k_str_0;
              len_low = isTE;
              v15 = v30;
              v16 = vv_array;
              v19 = 8;
              v21 = LOBYTE(s.lower.len) ^ 1;
              v9 = v31;
            }
            else
            {
              v21 = 1;
            }
          }
          else
          {
            v21 = 0;
          }

          if ( !v21 )
          {
            net_http_http2encKV(
              enc,
              (string)__PAIR64__(v9, (unsigned int)str),
              (string)__PAIR64__(v19, (unsigned int)v18));
            v9 = v31;
            str = k_str_0;
            len_low = isTE;
            v15 = v30;
            v16 = vv_array;
          }

LABEL_x2980:
          ;
        }
      }
    }

    v8 = v33 + 1;
    array = keys_array_0;
    len = keys_len_0;
    v7 = v29;
  }

  if ( (v7 & 1) != 0 )
  {
    (*v40)();
  }
}
