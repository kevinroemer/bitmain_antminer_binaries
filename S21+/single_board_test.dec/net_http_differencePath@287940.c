// net/http.differencePath
string __gostk net_http_differencePath(net_http_pattern *p1, net_http_pattern *p2)
{
  int v2; // r10
  int v3; // r1
  net_http_segment *array; // r3
  signed __int32 len; // r4
  signed __int32 cap; // r2
  net_http_segment *v7; // r6
  signed __int32 v8; // r7
  signed __int32 i; // r5
  int multi; // r8
  int num; // r9
  _BOOL4 wild; // r12
  __int32 str; // lr
  signed __int32 v14; // r0
  _BOOL4 v15; // r1
  uint8 *v16; // r7
  _BOOL4 v17; // r1
  signed __int32 v18; // r1
  _BYTE *v19; // r2
  signed __int32 v20; // r0
  int v21; // r4
  void *v22; // r5
  signed __int32 v23; // r2
  _BYTE *v24; // r3
  signed __int32 v25; // r0
  int v26; // r2
  void *v27; // r3
  signed __int32 v28; // r0
  signed __int32 v29; // r1
  signed __int32 v30; // r2
  uint8 *v31; // r3
  uint8 *v32; // r1
  signed __int32 v33; // r1
  _BYTE *v34; // r2
  uint8 *v35; // r1
  string oldPtrb; // [sp+4h] [bp-9Ch]
  interface__0 oldPtrc; // [sp+4h] [bp-9Ch]
  interface__0 oldPtrd; // [sp+4h] [bp-9Ch]
  interface__0 oldPtre; // [sp+4h] [bp-9Ch]
  interface__0 oldPtra; // [sp+4h] [bp-9Ch]
  interface__0 oldPtr; // [sp+4h] [bp-9Ch]
  interface__0 oldPtrf; // [sp+4h] [bp-9Ch]
  interface__0 oldPtrg; // [sp+4h] [bp-9Ch]
  net_http_segment newLen; // [sp+8h] [bp-98h]
  void *oldCap; // [sp+Ch] [bp-94h]
  void *oldCapa; // [sp+Ch] [bp-94h]
  _slice_interface__0 oldCapb; // [sp+Ch] [bp-94h]
  void *oldCapc; // [sp+Ch] [bp-94h]
  runtime_slice vala; // [sp+18h] [bp-88h]
  string val; // [sp+18h] [bp-88h]
  runtime_slice valb; // [sp+18h] [bp-88h]
  runtime_slice valc; // [sp+18h] [bp-88h]
  runtime_slice vald; // [sp+18h] [bp-88h]
  runtime_slice vale; // [sp+18h] [bp-88h]
  runtime_slice valf; // [sp+18h] [bp-88h]
  string valg; // [sp+18h] [bp-88h]
  runtime_tmpBuf buf; // [sp+2Ah] [bp-76h] BYREF
  __int16 v58; // [sp+4Ah] [bp-56h]
  signed __int32 v59; // [sp+4Ch] [bp-54h]
  signed __int32 v60; // [sp+50h] [bp-50h]
  signed __int32 v61; // [sp+54h] [bp-4Ch]
  signed __int32 v62; // [sp+58h] [bp-48h]
  __int32 v63; // [sp+5Ch] [bp-44h]
  signed __int32 v64; // [sp+60h] [bp-40h]
  signed __int32 v65; // [sp+64h] [bp-3Ch]
  net_http_segment *v66; // [sp+68h] [bp-38h]
  net_http_segment *v67; // [sp+6Ch] [bp-34h]
  uint8 *v68; // [sp+70h] [bp-30h]
  strings_Builder b; // [sp+74h] [bp-2Ch] BYREF
  _DWORD v70[4]; // [sp+84h] [bp-1Ch] BYREF
  net_http_segment *v71; // [sp+94h] [bp-Ch]
  string a0; // [sp+98h] [bp-8h]
  string result; // [sp+ACh] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  memset(&b, 0, sizeof(b));
  array = p1->segments.array;
  len = p1->segments.len;
  cap = p1->segments.cap;
  v7 = p2->segments.array;
  v8 = p2->segments.len;
  for ( i = p2->segments.cap; ; i = v60 - 1 )
  {
    if ( !len )
    {
      if ( v8 )
      {
        while ( v8 > 0 )
        {
          v65 = v8;
          v71 = v7;
          newLen.s = v7->s;
          newLen.wild = v7->wild;
          newLen.multi = v7->multi;
          net_http_writeSegment(&b, newLen);
          v7 = v71 + 1;
          v8 = v65 - 1;
        }
      }

      goto LABEL_x8800C;
    }

    if ( !v8 )
    {
      while ( len > 0 )
      {
        v65 = len;
        v71 = array;
        newLen.s = array->s;
        newLen.wild = array->wild;
        newLen.multi = array->multi;
        net_http_writeSegment(&b, newLen);
        array = v71 + 1;
        len = v65 - 1;
      }

LABEL_x8800C:
      if ( b.buf.len > (unsigned int)-(int)b.buf.array )
      {
        if ( b.buf.array )
        {
          runtime_panicunsafestringlen();
        }

        runtime_panicunsafestringnilptr();
      }

      result.str = b.buf.array;
      result.len = b.buf.len;
      return result;
    }

    v60 = i;
    v59 = v8;
    v66 = v7;
    v62 = cap;
    v61 = len;
    v67 = array;
    multi = array->multi;
    num = array->s.len;
    v65 = num;
    wild = array->wild;
    str = (__int32)array->s.str;
    a0.len = (__int32)array->s.str;
    v14 = v7->s.len;
    v64 = v14;
    v15 = v7->multi;
    v16 = v7->s.str;
    a0.str = v7->s.str;
    if ( multi )
    {
      break;
    }

    if ( v15 )
    {
      goto LABEL_x87C48;
    }

    HIBYTE(v58) = multi;
    LOBYTE(v58) = wild;
    v17 = v7->wild;
    if ( wild )
    {
      v7->wild;
      if ( v7->wild )
      {
        goto LABEL_x87C48;
      }

      v7->wild;
      if ( v14 != num )
      {
        goto LABEL_x87C48;
      }

      runtime_memequal();
      if ( !newLen.wild )
      {
        LOBYTE(multi) = HIBYTE(v58);
        num = v65;
        LOBYTE(wild) = v58;
        str = a0.len;

LABEL_x87C48:
        newLen.s.str = (uint8 *)str;
        newLen.s.len = num;
        newLen.wild = wild;
        newLen.multi = multi;
        net_http_writeSegment(&b, newLen);
        goto LABEL_x87994;
      }

      if ( b.addr )
      {
        if ( b.addr != &b )
        {
          goto LABEL_x88198;
        }
      }
      else
      {
        b.addr = &b;
      }

      v18 = b.buf.len + 1;
      v19 = b.buf.array;
      if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
      {
        vala = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v19 = vala.array;
        v18 = vala.len;
        b.buf.cap = vala.cap;
        b.buf.array = (uint8 *)vala.array;
      }

      b.buf.len = v18;
      v19[v18 - 1] = 47;
      val = runtime_concatstring2(
              (runtime_tmpBuf *)buf,
              (string)__PAIR64__(v64, (unsigned int)a0.str),
              (string)(*(unsigned int *)asc_288234 | 0x100000000LL));
      if ( b.addr )
      {
        if ( b.addr != &b )
        {
          goto LABEL_x88184;
        }
      }
      else
      {
        b.addr = &b;
      }

      v20 = b.buf.cap;
      v21 = b.buf.len + val.len;
      v22 = b.buf.array;
      if ( b.buf.cap < (unsigned int)(b.buf.len + val.len) )
      {
        v65 = b.buf.len;
        v63 = val.len;
        v68 = val.str;
        valb = runtime_growslice(
                 b.buf.array,
                 b.buf.len + val.len,
                 b.buf.cap,
                 val.len,
                 (internal_abi_Type *)&RTYPE_uint8);
        v22 = valb.array;
        v21 = valb.len;
        v20 = valb.cap;
      }

      v65 = v20;
      v64 = v21;
      a0.len = (__int32)v22;
      runtime_memmove();
      b.buf.len = v64;
      b.buf.cap = v65;
      b.buf.array = (uint8 *)a0.len;
    }
    else
    {
      v7->wild;
      if ( v7->wild )
      {
        goto LABEL_x87C48;
      }

      if ( v14 != num || (runtime_memequal(), !newLen.wild) )
      {
        ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v70);
        oldCap = runtime_convTstring((string)__PAIR64__(v65, a0.len));
        v70[0] = &RTYPE_string;
        v70[1] = oldCap;
        oldCapa = runtime_convTstring((string)__PAIR64__(v64, (unsigned int)a0.str));
        v70[2] = &RTYPE_string;
        v70[3] = oldCapa;
        oldPtrb.str = (uint8 *)"literals differ: %q and %q";
        oldPtrb.len = 26;
        oldCapb.array = (interface__0 *)v70;
        *(_QWORD *)&oldCapb.len = 8589934594LL;
        valg = fmt_Sprintf(oldPtrb, oldCapb);
        oldCapc = runtime_convTstring(valg);
        oldPtrc._type = (internal_abi_Type *)&RTYPE_string;
        oldPtrc.data = oldCapc;
        runtime_gopanic(oldPtrc);

LABEL_x88184:
        oldPtrd._type = (internal_abi_Type *)&RTYPE_string;
        oldPtrd.data = (void *)&stru_375928;
        runtime_gopanic(oldPtrd);

LABEL_x88198:
        oldPtre._type = (internal_abi_Type *)&RTYPE_string;
        oldPtre.data = (void *)&stru_375928;
        runtime_gopanic(oldPtre);

LABEL_x881AC:
        if ( v35 )
        {
          runtime_panicunsafestringlen();
        }

        runtime_panicunsafestringnilptr();
      }

      newLen.s.str = (uint8 *)a0.len;
      newLen.s.len = v65;
      *(_WORD *)&newLen.wild = v58;
      net_http_writeSegment(&b, newLen);
    }

LABEL_x87994:
    array = (net_http_segment *)((char *)v67 + (((1 - v62) >> 31) & 0xC));
    cap = v62 - 1;
    len = v61 - 1;
    v7 = (net_http_segment *)((char *)v66 + (((1 - v60) >> 31) & 0xC));
    v8 = v59 - 1;
  }

  if ( !v15 )
  {
    if ( b.addr )
    {
      if ( b.addr != &b )
      {
LABEL_x88208:
        oldPtrg._type = (internal_abi_Type *)&RTYPE_string;
        oldPtrg.data = (void *)&stru_375928;
        runtime_gopanic(oldPtrg);
      }
    }
    else
    {
      b.addr = &b;
    }

    v23 = b.buf.len + 1;
    v24 = b.buf.array;
    if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
    {
      valc = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v24 = valc.array;
      v23 = valc.len;
      b.buf.cap = valc.cap;
      b.buf.array = (uint8 *)valc.array;
      v14 = v64;
      v16 = a0.str;
      num = v65;
    }

    b.buf.len = v23;
    v24[v23 - 1] = 47;
    if ( v14 == 1 && *v16 == 47 )
    {
      if ( num )
      {
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            goto LABEL_x881F4;
          }
        }
        else
        {
          b.addr = &b;
        }

        v25 = b.buf.cap;
        v26 = num + b.buf.len;
        v27 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(num + b.buf.len) )
        {
          v64 = b.buf.len;
          vald = runtime_growslice(b.buf.array, num + b.buf.len, b.buf.cap, num, (internal_abi_Type *)&RTYPE_uint8);
          v27 = vald.array;
          v26 = vald.len;
          v25 = vald.cap;
        }

        v65 = v25;
        v64 = v26;
        a0.len = (__int32)v27;
        runtime_memmove();
        b.buf.len = v64;
        b.buf.cap = v65;
        b.buf.array = (uint8 *)a0.len;
      }
      else
      {
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            oldPtr._type = (internal_abi_Type *)&RTYPE_string;
            oldPtr.data = (void *)&stru_375928;
            runtime_gopanic(oldPtr);

LABEL_x881F4:
            oldPtrf._type = (internal_abi_Type *)&RTYPE_string;
            oldPtrf.data = (void *)&stru_375928;
            runtime_gopanic(oldPtrf);
            goto LABEL_x88208;
          }
        }
        else
        {
          b.addr = &b;
        }

        v28 = b.buf.cap;
        v29 = b.buf.len;
        v30 = b.buf.len + 1;
        v31 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
        {
          v65 = b.buf.len;
          vale = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v31 = (uint8 *)vale.array;
          v30 = vale.len;
          v28 = vale.cap;
          v29 = v65;
        }

        v31[v29] = 120;
        b.buf.len = v30;
        b.buf.cap = v28;
        b.buf.array = v31;
      }
    }

    v32 = b.buf.array;
    if ( b.buf.len <= (unsigned int)-(int)b.buf.array )
    {
      result.str = b.buf.array;
      result.len = b.buf.len;
      return result;
    }

LABEL_x881D0:
    if ( v32 )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  if ( b.addr )
  {
    if ( b.addr != &b )
    {
      oldPtra._type = (internal_abi_Type *)&RTYPE_string;
      oldPtra.data = (void *)&stru_375928;
      runtime_gopanic(oldPtra);
      goto LABEL_x881D0;
    }
  }
  else
  {
    b.addr = &b;
  }

  v33 = b.buf.len + 1;
  v34 = b.buf.array;
  if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
  {
    valf = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v34 = valf.array;
    v33 = valf.len;
    b.buf.cap = valf.cap;
    b.buf.array = (uint8 *)valf.array;
  }

  b.buf.len = v33;
  v34[v33 - 1] = 47;
  v35 = b.buf.array;
  if ( b.buf.len > (unsigned int)-(int)b.buf.array )
  {
    goto LABEL_x881AC;
  }

  result.str = b.buf.array;
  result.len = b.buf.len;
  return result;
}
