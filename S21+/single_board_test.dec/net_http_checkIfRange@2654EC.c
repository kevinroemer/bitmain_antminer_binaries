// net/http.checkIfRange
int __gostk net_http_checkIfRange(net_http_ResponseWriter_0 w, net_http_Request_0 *r, time_Time modtime)
{
  int v3; // r10
  int v4; // r1
  __int32 len; // r1
  uint8 *str; // r2
  string s; // r0
  unsigned __int64 v8; // kr00_8
  string *array; // r3
  signed __int32 v10; // r4
  signed __int32 v11; // r1
  internal_abi_ITab *v12; // r2
  int (__gostk *v13)(void *); // r0
  int str_low; // r0
  uint8 *v15; // r2
  __int32 v16; // r4
  unsigned int v17; // r2
  int v18; // r0
  int v19; // r0
  int v20; // r3
  unsigned __int64 v21; // kr18_8
  hash<string_comma__slice_string> *s_4; // [sp+8h] [bp-B0h]
  string kya; // [sp+Ch] [bp-ACh]
  string ky; // [sp+Ch] [bp-ACh]
  string ky_4; // [sp+10h] [bp-A8h]
  string **v26; // [sp+14h] [bp-A4h]
  __int32 v27; // [sp+30h] [bp-88h]
  int v28; // [sp+34h] [bp-84h]
  __int32 v29; // [sp+38h] [bp-80h]
  internal_abi_ITab *tab; // [sp+3Ch] [bp-7Ch]
  signed __int32 v31; // [sp+40h] [bp-78h]
  signed __int32 v32; // [sp+44h] [bp-74h]
  uint8 *value; // [sp+48h] [bp-70h]
  __int64 value_4; // [sp+4Ch] [bp-6Ch]
  unsigned __int64 v35; // [sp+54h] [bp-64h]
  __int64 v36; // [sp+60h] [bp-58h]
  int v37; // [sp+6Ch] [bp-4Ch]
  _BYTE v38[20]; // [sp+74h] [bp-44h] BYREF
  __int64 v39; // [sp+88h] [bp-30h]
  unsigned __int64 v40; // [sp+90h] [bp-28h]
  uint8 *v41; // [sp+9Ch] [bp-1Ch]
  string *v42; // [sp+A0h] [bp-18h]
  char v43[20]; // [sp+A4h] [bp-14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  len = r->Method.len;
  str = r->Method.str;
  if ( (len != 3 || *str != 71 || str[1] != 69 || str[2] != 84)
    && (len != 4 || *str != 72 || str[1] != 69 || str[2] != 65 || str[3] != 68) )
  {
    return 0;
  }

  kya.str = (uint8 *)"If-Range";
  kya.len = 8;
  v26 = (string **)runtime_mapaccess1_faststr(
                     (internal_abi_MapType *)&RTYPE_net_http_Header,
                     (runtime_hmap *)r->Header,
                     kya);
  if ( v26[1] )
  {
    s = **v26;
  }
  else
  {
    s = 0;
  }

  if ( !s.len )
  {
    return 0;
  }

  v27 = s.len;
  value = s.str;
  ky = net_http_scanETag(s).etag;
  if ( ky.len )
  {
    v29 = ky.len;
    v13 = (int (__gostk *)(void *))w.tab->Fun[0];
    v41 = ky.str;
    s_4 = (hash<string_comma__slice_string> *)v13(w.data);
    ky_4 = net_textproto_MIMEHeader_Get(s_4, (string)(*(unsigned int *)"\xFB\x8A0" | 0x400000000LL));
    if ( ky_4.len == v29 )
    {
      runtime_memequal();
      str_low = LOBYTE(ky_4.str);
    }
    else
    {
      str_low = 0;
    }

    if ( str_low && *v41 == 34 )
    {
      return 1;
    }
    else
    {
      return 2;
    }
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( v39 >= 0 )
    {
      v8 = v40;
    }
    else
    {
      v8 = __PAIR64__((unsigned int)(v39 >> 31) >> 31, ((unsigned int)v39 >> 30) & 1 | (2 * (v39 >> 31)))
         + 59453308800LL;
    }

    if ( HIDWORD(v8) != 0 || (_DWORD)v8 != 0 || (v39 & 0x3FFFFFFF) != 0 )
    {
      ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v38);
      array = net_http_timeFormats.array;
      v42 = net_http_timeFormats.array;
      v10 = net_http_timeFormats.len;
      v31 = net_http_timeFormats.len;
      v11 = 0;
      v12 = nullptr;
      while ( v11 < v10 )
      {
        v32 = v11;
        v15 = array[v11].str;
        v16 = array[v11].len;
        ((void (*)(void))loc_8ECBC)();
        tab = time_Parse((string)__PAIR64__(v16, v17), (string)__PAIR64__(v27, (unsigned int)value))._r1.tab;
        v18 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v18, v43, v38);
        v12 = tab;
        if ( !tab )
        {
          break;
        }

        v11 = v32 + 1;
        array = v42;
        v10 = v31;
      }

      if ( v12 )
      {
        return 2;
      }
      else
      {
        ((void (*)(void))loc_8F0AC)();
        if ( v36 >= 0 )
        {
          v19 = v37;
        }
        else
        {
          v19 = (__PAIR64__((unsigned int)(v36 >> 31) >> 31, ((unsigned int)v36 >> 30) & 1 | (2 * (v36 >> 31)))
               + 59453308800LL) >> 32;
        }

        v28 = v19;
        ((void (*)(void))loc_8F0AC)();
        if ( value_4 >= 0 )
        {
          v21 = v35;
        }
        else
        {
          v21 = __PAIR64__(
                  (unsigned int)(value_4 >> 31) >> 31,
                  ((unsigned int)value_4 >> 30) & 1 | (2 * (value_4 >> 31)))
              + 59453308800LL;
        }

        if ( (((_DWORD)v21 - 2006054656 == v20 - 2006054656)
            & ((v21 - 62135596800LL) >> 32 == __CFADD__(v20, -2006054656) + v28 - 15)) != 0 )
        {
          return 1;
        }
        else
        {
          return 2;
        }
      }
    }
    else
    {
      return 2;
    }
  }
}
