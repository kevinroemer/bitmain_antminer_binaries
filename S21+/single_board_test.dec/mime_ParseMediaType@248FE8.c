// mime.ParseMediaType
retval_248FE8 __gostk mime_ParseMediaType(string v)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  string v4; // kr00_8
  __int32 v5; // r2
  uint8 *v6; // r3
  hash<string_comma_map_string_string> *i; // r0
  uint8 *v8; // r1
  __int32 v9; // r2
  hash<string_comma_map_string_string> *v10; // r0
  runtime_hmap *v11; // r0
  char *v12; // r0
  char v13; // t1
  map_string_string_0 v14; // r1
  hash<string_comma_map_string_string> *v15; // r1
  int v16; // r0
  _DWORD *v17; // r0
  uint8 *v18; // r2
  runtime_hmap *v19; // r5
  int v20; // r0
  char j; // r1
  _DWORD *v22; // r0
  uint8 *v23; // r1
  string v24; // kr08_8
  __int32 v25; // r4
  uint8 *v26; // r2
  signed __int32 cap; // r0
  int v28; // r3
  void *array; // r5
  signed __int32 v30; // r0
  int v31; // r4
  void *v32; // r5
  _DWORD *v33; // r0
  __int32 v34; // r1
  runtime_hmap *s; // [sp+4h] [bp-140h]
  int sa; // [sp+4h] [bp-140h]
  string sb; // [sp+4h] [bp-140h]
  string sc; // [sp+4h] [bp-140h]
  string sd; // [sp+4h] [bp-140h]
  string se; // [sp+4h] [bp-140h]
  _DWORD *s_4; // [sp+8h] [bp-13Ch]
  void *s_4a; // [sp+8h] [bp-13Ch]
  string sepf; // [sp+Ch] [bp-138h]
  error_0 sep; // [sp+Ch] [bp-138h]
  retval_24A154 sepa; // [sp+Ch] [bp-138h]
  string sepb; // [sp+Ch] [bp-138h]
  retval_249AD0 sepc; // [sp+Ch] [bp-138h]
  void *sepg; // [sp+Ch] [bp-138h]
  _slice_interface__0 seph; // [sp+Ch] [bp-138h]
  retval_249AD0 sepd; // [sp+Ch] [bp-138h]
  string sep_4; // [sp+10h] [bp-134h]
  unsigned __int8 sep_4a; // [sp+10h] [bp-134h]
  retval_9261C ky; // [sp+14h] [bp-130h]
  string kye; // [sp+14h] [bp-130h]
  string kya; // [sp+14h] [bp-130h]
  string kyb; // [sp+14h] [bp-130h]
  string kyf; // [sp+14h] [bp-130h]
  string kyc; // [sp+14h] [bp-130h]
  string ky_4; // [sp+18h] [bp-12Ch]
  runtime_slice ky_4a; // [sp+18h] [bp-12Ch]
  string ky_4b; // [sp+18h] [bp-12Ch]
  runtime_slice ky_4c; // [sp+18h] [bp-12Ch]
  runtime_slice ky_4d; // [sp+18h] [bp-12Ch]
  bool valid; // [sp+2Bh] [bp-119h]
  runtime_tmpBuf v66; // [sp+2Ch] [bp-118h] BYREF
  runtime_tmpBuf v67; // [sp+4Ch] [bp-F8h] BYREF
  signed __int32 v68; // [sp+6Ch] [bp-D8h]
  __int32 value_len; // [sp+70h] [bp-D4h]
  __int32 v_len_0; // [sp+74h] [bp-D0h]
  __int32 v71; // [sp+78h] [bp-CCh]
  __int32 rest_len; // [sp+7Ch] [bp-C8h]
  int n; // [sp+80h] [bp-C4h]
  unsigned int v74; // [sp+84h] [bp-C0h]
  __int32 v75; // [sp+88h] [bp-BCh]
  __int32 v76; // [sp+8Ch] [bp-B8h]
  __int32 v77; // [sp+90h] [bp-B4h]
  __int32 v78; // [sp+94h] [bp-B0h]
  __int32 v79; // [sp+98h] [bp-ACh]
  unsigned __int32 len; // [sp+9Ch] [bp-A8h]
  signed __int32 v81; // [sp+A0h] [bp-A4h]
  signed __int32 v82; // [sp+A4h] [bp-A0h]
  internal_abi_ITab *v83; // [sp+A8h] [bp-9Ch]
  __int32 v84; // [sp+ACh] [bp-98h]
  uint8 *value_str; // [sp+B0h] [bp-94h]
  uint8 *v_str_0; // [sp+B4h] [bp-90h]
  uint8 *simplePart_str; // [sp+B8h] [bp-8Ch]
  uint8 *rest_str; // [sp+BCh] [bp-88h]
  runtime_hmap *h; // [sp+C0h] [bp-84h]
  map_string_string_0 pieceMap; // [sp+C4h] [bp-80h]
  string val; // [sp+C8h] [bp-7Ch]
  uint8 *v92; // [sp+D0h] [bp-74h]
  uint8 *v93; // [sp+D4h] [bp-70h]
  uint8 *v94; // [sp+D8h] [bp-6Ch]
  map_string_map_string_string_0 continuation; // [sp+DCh] [bp-68h]
  strings_Builder buf; // [sp+E0h] [bp-64h] BYREF
  string v97; // [sp+F0h] [bp-54h]
  map_string_string_0 pmap; // [sp+F8h] [bp-4Ch]
  void *data; // [sp+FCh] [bp-48h]
  uint8 *str; // [sp+100h] [bp-44h]
  _DWORD v101[4]; // [sp+104h] [bp-40h] BYREF
  runtime_hiter it; // [sp+114h] [bp-30h] BYREF
  retval_248FE8 mediatype; // [sp+150h] [bp+Ch]
  string sepe; // 0:^C.8
  string kyd; // 0:^14.8

  v3 = *(_DWORD *)(v2 + 8);
  kyd = internal_stringslite_Cut(v, (string)(*(unsigned int *)asc_249818 | 0x100000000LL)).before;
  len = kyd.len;
  sepf = strings_ToLower(kyd);
  v4 = strings_TrimSpace(sepf);
  v84 = v4.len;
  str = v4.str;
  sep = mime_checkMediaTypeDisposition(v4);
  if ( sep.tab )
  {
    mediatype.mediatype.str = nullptr;
    mediatype.mediatype.len = 0;
    mediatype.params = nullptr;
    mediatype.err = sep;
    return mediatype;
  }

  data = sep.data;
  v83 = nullptr;
  s = runtime_makemap_small();
  if ( v.len < len )
  {
    goto LABEL_x9A9C;
  }

  v5 = v.len - len;
  h = s;
  v6 = &v.str[len & ((int)(len - v.len) >> 31)];
  for ( i = nullptr; ; i = continuation )
  {
    if ( !v5 )
    {
      goto LABEL_x941C;
    }

    continuation = i;
    sep_4 = strings_TrimLeftFunc((string)__PAIR64__(v5, (unsigned int)v6), (funcint32_bool)&off_3231A0);
    if ( !sep_4.len )
    {
      i = continuation;

LABEL_x941C:
      memset(&buf, 0, sizeof(buf));
      v19 = (runtime_hmap *)i;
      ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
      runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_string_map_string_string, v19, &it);
      while ( 1 )
      {
        if ( !it.key )
        {
          mediatype.mediatype.str = str;
          mediatype.mediatype.len = v84;
          mediatype.params = (map_string_string_0)h;
          mediatype.err.tab = v83;
          mediatype.err.data = data;
          return mediatype;
        }

        val.str = *(uint8 **)it.key;
        v74 = *((_DWORD *)it.key + 1);
        pieceMap = *(map_string_string_0 *)it.elem;
        ky_4 = runtime_concatstring2(
                 (runtime_tmpBuf *)v67,
                 (string)__PAIR64__(v74, (unsigned int)val.str),
                 (string)(*(unsigned int *)"t" | 0x100000000LL));
        kyb = (string)runtime_mapaccess2_faststr(
                        (internal_abi_MapType *)&RTYPE_map_string_string,
                        (runtime_hmap *)pieceMap,
                        ky_4);
        if ( !LOBYTE(kyb.len) )
        {
          break;
        }

        sepc = mime_decode2231Enc(*(string *)kyb.str);
        if ( sepc._r1 )
        {
          v78 = sepc._r0.len;
          v94 = sepc._r0.str;
          v22 = runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_map_string_string,
                  h,
                  (string)__PAIR64__(v74, (unsigned int)val.str));
          v22[1] = v78;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v23 = v94;
            *v1 = v94;
            v1[1] = *v22;
          }
          else
          {
            v23 = v94;
          }

          *v22 = v23;
        }

LABEL_x9464:
        runtime_mapiternext(&it);
      }

      memset(&buf, 0, sizeof(buf));
      v20 = 0;
      for ( j = 0; ; j = 1 )
      {
        valid = j;
        n = v20;
        ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v101);
        sepg = runtime_convTstring((string)__PAIR64__(v74, (unsigned int)val.str));
        v101[0] = &RTYPE_string;
        v101[1] = sepg;
        s_4a = runtime_convT32(n);
        v101[2] = &RTYPE_int;
        v101[3] = s_4a;
        sb.str = (uint8 *)"%s*%d";
        sb.len = 5;
        seph.array = (interface__0 *)v101;
        *(_QWORD *)&seph.len = 8589934594LL;
        v24 = fmt_Sprintf(sb, seph);
        v71 = v24.len;
        simplePart_str = v24.str;
        kyf = (string)runtime_mapaccess2_faststr(
                        (internal_abi_MapType *)&RTYPE_map_string_string,
                        (runtime_hmap *)pieceMap,
                        v24);
        v25 = *((_DWORD *)kyf.str + 1);
        v26 = *(uint8 **)kyf.str;
        if ( LOBYTE(kyf.len) )
        {
          if ( buf.addr )
          {
            if ( buf.addr != &buf )
            {
              goto LABEL_x9A88;
            }
          }
          else
          {
            buf.addr = &buf;
          }

          cap = buf.buf.cap;
          v28 = v25 + buf.buf.len;
          array = buf.buf.array;
          if ( buf.buf.cap < (unsigned int)(v25 + buf.buf.len) )
          {
            v82 = buf.buf.len;
            v_len_0 = v25;
            v_str_0 = v26;
            ky_4a = runtime_growslice(
                      buf.buf.array,
                      v25 + buf.buf.len,
                      buf.buf.cap,
                      v25,
                      (internal_abi_Type *)&RTYPE_uint8);
            array = ky_4a.array;
            v28 = ky_4a.len;
            cap = ky_4a.cap;
          }

          v82 = cap;
          v81 = v28;
          v97.len = (__int32)array;
          runtime_memmove();
          buf.buf.len = v81;
          buf.buf.cap = v82;
          buf.buf.array = (uint8 *)v97.len;
        }
        else
        {
          ky_4b = runtime_concatstring2(
                    (runtime_tmpBuf *)v66,
                    (string)__PAIR64__(v71, (unsigned int)simplePart_str),
                    (string)(*(unsigned int *)"t" | 0x100000000LL));
          kyc = (string)runtime_mapaccess2_faststr(
                          (internal_abi_MapType *)&RTYPE_map_string_string,
                          (runtime_hmap *)pieceMap,
                          ky_4b);
          if ( !LOBYTE(kyc.len) )
          {
            if ( valid )
            {
              if ( buf.buf.len > (unsigned int)-(int)buf.buf.array )
              {
                if ( buf.buf.array )
                {
                  runtime_panicunsafestringlen();
                }

                runtime_panicunsafestringnilptr();
              }

              v68 = buf.buf.len;
              v97.len = (__int32)buf.buf.array;
              v33 = runtime_mapassign_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_string,
                      h,
                      (string)__PAIR64__(v74, (unsigned int)val.str));
              v33[1] = v68;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v34 = v97.len;
                *v1 = v97.len;
                v1[1] = *v33;
              }
              else
              {
                v34 = v97.len;
              }

              *v33 = v34;
            }

            goto LABEL_x9464;
          }

          if ( n )
          {
            sepe = mime_percentHexUnescape(*(string *)kyc.str)._r0;
            if ( buf.addr )
            {
              if ( buf.addr != &buf )
              {
                sc.str = (uint8 *)&RTYPE_string;
                sc.len = (__int32)&stru_375928;
                runtime_gopanic((interface__0)sc);

LABEL_x9A74:
                sd.str = (uint8 *)&RTYPE_string;
                sd.len = (__int32)&stru_375928;
                runtime_gopanic((interface__0)sd);

LABEL_x9A88:
                se.str = (uint8 *)&RTYPE_string;
                se.len = (__int32)&stru_375928;
                runtime_gopanic((interface__0)se);

LABEL_x9A9C:
                runtime_panicSliceB();
              }
            }
            else
            {
              buf.addr = &buf;
            }

            v30 = buf.buf.cap;
            v31 = sepe.len + buf.buf.len;
            v32 = buf.buf.array;
            if ( buf.buf.cap < (unsigned int)(sepe.len + buf.buf.len) )
            {
              v82 = buf.buf.len;
              v92 = sepe.str;
              v76 = sepe.len;
              ky_4d = runtime_growslice(
                        buf.buf.array,
                        sepe.len + buf.buf.len,
                        buf.buf.cap,
                        sepe.len,
                        (internal_abi_Type *)&RTYPE_uint8);
              v32 = ky_4d.array;
              v31 = ky_4d.len;
              v30 = ky_4d.cap;
            }
          }
          else
          {
            sepd = mime_decode2231Enc(*(string *)kyc.str);
            if ( !sepd._r1 )
            {
              goto LABEL_x95D8;
            }

            if ( buf.addr )
            {
              if ( buf.addr != &buf )
              {
                goto LABEL_x9A74;
              }
            }
            else
            {
              buf.addr = &buf;
            }

            v30 = buf.buf.cap;
            v31 = sepd._r0.len + buf.buf.len;
            v32 = buf.buf.array;
            if ( buf.buf.cap < (unsigned int)(sepd._r0.len + buf.buf.len) )
            {
              v82 = buf.buf.len;
              v93 = sepd._r0.str;
              v77 = sepd._r0.len;
              ky_4c = runtime_growslice(
                        buf.buf.array,
                        sepd._r0.len + buf.buf.len,
                        buf.buf.cap,
                        sepd._r0.len,
                        (internal_abi_Type *)&RTYPE_uint8);
              v32 = ky_4c.array;
              v31 = ky_4c.len;
              v30 = ky_4c.cap;
            }
          }

          v82 = v30;
          v81 = v31;
          v97.len = (__int32)v32;
          runtime_memmove();
          buf.buf.len = v81;
          buf.buf.cap = v82;
          buf.buf.array = (uint8 *)v97.len;
        }

LABEL_x95D8:
        v20 = n + 1;
      }
    }

    sepa = mime_consumeMediaParam(sep_4);
    if ( !sepa.param.len )
    {
      break;
    }

    rest_len = sepa.rest.len;
    rest_str = sepa.rest.str;
    value_len = sepa.value.len;
    value_str = sepa.value.str;
    v75 = sepa.param.len;
    val.len = (__int32)sepa.param.str;
    ky = internal_stringslite_Cut(sepa.param, (string)(*(unsigned int *)"t" | 0x100000000LL));
    v8 = ky.before.str;
    v9 = ky.before.len;
    if ( ky.found )
    {
      v97.str = ky.before.str;
      v79 = ky.before.len;
      v10 = continuation;
      if ( !continuation )
      {
        v10 = (hash<string_comma_map_string_string> *)runtime_makemap_small();
        v8 = v97.str;
        v9 = v79;
      }

      continuation = v10;
      kye = (string)runtime_mapaccess2_faststr(
                      (internal_abi_MapType *)&RTYPE_map_string_map_string_string,
                      (runtime_hmap *)v10,
                      (string)__PAIR64__(v9, (unsigned int)v8));
      v11 = *(runtime_hmap **)kye.str;
      if ( !LOBYTE(kye.len) )
      {
        pmap = (map_string_string_0)runtime_makemap_small();
        v12 = (char *)runtime_mapassign_faststr(
                        (internal_abi_MapType *)&RTYPE_map_string_map_string_string,
                        (runtime_hmap *)continuation,
                        (string)__PAIR64__(v79, (unsigned int)v97.str));
        v13 = *v12;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v14 = pmap;
          *v1 = pmap;
          v1[1] = *(_DWORD *)v12;
        }
        else
        {
          v14 = pmap;
        }

        *(_DWORD *)v12 = v14;
        v11 = *(runtime_hmap **)runtime_mapaccess1_faststr(
                                  (internal_abi_MapType *)&RTYPE_map_string_map_string_string,
                                  (runtime_hmap *)continuation,
                                  (string)__PAIR64__(v79, (unsigned int)v97.str));
      }

      v15 = continuation;
    }
    else
    {
      v11 = h;
      v15 = continuation;
    }

    pmap = (map_string_string_0)v11;
    continuation = v15;
    kya = (string)runtime_mapaccess2_faststr(
                    (internal_abi_MapType *)&RTYPE_map_string_string,
                    v11,
                    (string)__PAIR64__(v75, val.len));
    if ( LOBYTE(kya.len) )
    {
      if ( *((_DWORD *)kya.str + 1) == value_len )
      {
        sa = *(_DWORD *)kya.str;
        runtime_memequal();
        v16 = sep_4a ^ 1;
      }
      else
      {
        v16 = 1;
      }

      if ( v16 )
      {
        s_4 = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        s_4[1] = 30;
        *s_4 = "mime: duplicate parameter name";
        mediatype.mediatype.str = nullptr;
        mediatype.mediatype.len = 0;
        mediatype.params = nullptr;
        mediatype.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        mediatype.err.data = s_4;
        return mediatype;
      }
    }

    v17 = runtime_mapassign_faststr(
            (internal_abi_MapType *)&RTYPE_map_string_string,
            (runtime_hmap *)pmap,
            (string)__PAIR64__(v75, val.len));
    v17[1] = value_len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v18 = value_str;
      *v1 = value_str;
      v1[1] = *v17;
    }
    else
    {
      v18 = value_str;
    }

    *v17 = v18;
    v5 = rest_len;
    v6 = rest_str;
  }

  sepb = strings_TrimSpace(sepa.rest);
  if ( sepb.len == 1 && *sepb.str == 59 )
  {
    i = continuation;
    goto LABEL_x941C;
  }

  mediatype.mediatype.str = str;
  mediatype.mediatype.len = v84;
  mediatype.params = nullptr;
  mediatype.err = mime_ErrInvalidMediaParameter;
  return mediatype;
}
