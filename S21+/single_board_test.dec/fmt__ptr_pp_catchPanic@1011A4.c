// fmt.(*pp).catchPanic
void __gostk fmt__ptr_pp_catchPanic(fmt_pp_0 *p, interface__0 arg, int32 verb, string method)
{
  void **v4; // r8
  int v5; // r10
  int v6; // r1
  __int16 v7; // r4
  _DWORD *data; // r3
  unsigned __int32 oldCap; // r1
  signed __int32 v10; // r2
  void *v11; // r3
  void *v12; // r4
  fmt_pp_0 *v13; // r1
  uint8 *v14; // r0
  fmt_pp_0 *v15; // r3
  bool *p_sharpV; // r4
  bool *v17; // r2
  fmt_fmtFlags *v18; // r1
  bool widPresent; // t1
  fmt_fmtFlags *v20; // r1
  int len; // r4
  int v22; // r7
  _DWORD *cap; // r8
  void *array; // r9
  _DWORD *v25; // r1
  char v26; // r1
  signed __int32 v27; // r2
  _DWORD *v28; // r1
  void *v29; // r1
  char *v30; // r0
  fmt_pp_0 *v31; // r1
  unsigned int v32; // r2
  int num; // r4
  char *v34; // r5
  uint8 *v35; // r3
  char *v36; // r0
  fmt_pp_0 *v37; // r1
  unsigned int v38; // r2
  uint8 *v39; // r3
  void *v40; // r4
  fmt_pp_0 *v41; // r1
  uint8 *v42; // r0
  fmt_pp_0 *v43; // r1
  unsigned int v44; // r0
  unsigned int v45; // r2
  uint8 *v46; // r3
  uint8 *v47; // r1
  fmt_pp_0 *v48; // r3
  uint8 *v49; // r0
  fmt_fmtFlags *v50; // r2
  char *v51; // r1
  char v52; // t1
  _slice_uint8 argp; // [sp+4h] [bp-54h]
  interface__0 newLen; // [sp+8h] [bp-50h]
  _slice_uint8 et; // [sp+14h] [bp-44h]
  runtime_slice v56; // [sp+18h] [bp-40h]
  runtime_slice v57; // [sp+18h] [bp-40h]
  runtime_slice v58; // [sp+18h] [bp-40h]
  runtime_slice v59; // [sp+18h] [bp-40h]
  runtime_slice v60; // [sp+18h] [bp-40h]
  runtime_slice v61; // [sp+18h] [bp-40h]
  runtime_slice v62; // [sp+18h] [bp-40h]
  _BYTE v63[8]; // [sp+2Bh] [bp-2Dh] BYREF
  char v64; // [sp+33h] [bp-25h] BYREF
  signed __int32 v65; // [sp+34h] [bp-24h]
  interface__0 v66; // [sp+38h] [bp-20h]
  int v67; // [sp+40h] [bp-18h]
  interface__0 v68; // [sp+44h] [bp-14h]
  void *v69; // [sp+4Ch] [bp-Ch]
  fmt_fmtFlags *p_fmtFlags; // [sp+50h] [bp-8h]
  void *oldPtr; // [sp+54h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  newLen = runtime_gorecover((uintptr)&p);
  if ( newLen._type )
  {
    if ( arg._type )
    {
      v68 = arg;
      v7 = arg._type->Kind_ & 0x1F;
      if ( (arg._type->Kind_ & 0x20) == 0 )
      {
        v7 |= 128u;
      }

      data = v68.data;
    }
    else
    {
      v7 = 0;
      data = nullptr;
    }

    if ( (v7 & 0x1F) != 22 )
    {
      goto LABEL_x1314;
    }

    if ( (v7 & 0x200) != 0 )
    {
      goto LABEL_x1314;
    }

    if ( (v7 & 0x80) != 0 )
    {
      data = (_DWORD *)*data;
    }

    if ( data )
    {
LABEL_x1314:
      v15 = p;
      if ( p->panicking )
      {
        runtime_gopanic(newLen);
      }

      v69 = newLen.data;
      v66._type = newLen._type;
      p_sharpV = &p->fmt.fmtFlags.sharpV;
      p_fmtFlags = &p->fmt.fmtFlags;
      v17 = v63;
      v18 = &p->fmt.fmtFlags;
      do
      {
        widPresent = v18->widPresent;
        v18 = (fmt_fmtFlags *)((char *)v18 + 1);
        *v17++ = widPresent;
      }
      while ( (int)v18 <= (int)p_sharpV );

      v20 = &v15->fmt.fmtFlags;
      do
      {
        v20->widPresent = 0;
        v20 = (fmt_fmtFlags *)((char *)v20 + 1);
      }
      while ( (int)v20 <= (int)p_sharpV );

      v15->fmt.wid = 0;
      v15->fmt.prec = 0;
      len = v15->buf.len;
      v22 = len + 2;
      cap = (_DWORD *)v15->buf.cap;
      array = v15->buf.array;
      if ( (unsigned int)cap < len + 2 )
      {
        v67 = v15->buf.len;
        v57 = runtime_growslice(array, len + 2, (int)cap, 2, (internal_abi_Type *)&RTYPE_uint8);
        array = v57.array;
        v22 = v57.len;
        cap = (_DWORD *)v57.cap;
        v15 = p;
        len = v67;
      }

      *((_BYTE *)array + len) = 37;
      *((_BYTE *)array + len + 1) = 33;
      v15->buf.len = v22;
      v15->buf.cap = (signed __int32)cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *cap = array;
        cap[1] = v15->buf.array;
        cap = v25;
      }

      v15->buf.array = (uint8 *)array;
      v26 = verb;
      if ( (unsigned int)verb > 127 )
      {
        argp.array = (uint8 *)array;
        *(_QWORD *)&argp.len = __PAIR64__((unsigned int)cap, v22);
        et = unicode_utf8_appendRuneNonASCII(argp, verb);
        array = et.array;
        v27 = et.len;
        cap = (_DWORD *)et.cap;
        v15 = p;
      }
      else
      {
        v27 = v22 + 1;
        if ( (unsigned int)cap < v22 + 1 )
        {
          v58 = runtime_growslice(array, v22 + 1, (int)cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = v58.array;
          v27 = v58.len;
          cap = (_DWORD *)v58.cap;
          v26 = verb;
          v15 = p;
        }

        *((_BYTE *)array + v27 - 1) = v26;
      }

      v15->buf.len = v27;
      v15->buf.cap = (signed __int32)cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *cap = array;
        cap[1] = v15->buf.array;
        cap = v28;
      }

      v15->buf.array = (uint8 *)array;
      v29 = (void *)(v27 + 7);
      if ( (unsigned int)cap < v27 + 7 )
      {
        v65 = v27;
        v59 = runtime_growslice(array, v27 + 7, (int)cap, 7, (internal_abi_Type *)&RTYPE_uint8);
        array = v59.array;
        v29 = (void *)v59.len;
        cap = (_DWORD *)v59.cap;
      }

      v67 = (int)cap;
      v66.data = v29;
      oldPtr = array;
      runtime_memmove();
      v30 = (char *)v66.data;
      v31 = p;
      p->buf.len = (signed __int32)v66.data;
      v32 = v67;
      v31->buf.cap = v67;
      num = method.len;
      v34 = &v30[method.len];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v35 = (uint8 *)oldPtr;
        *cap = oldPtr;
        cap[1] = v31->buf.array;
      }
      else
      {
        v35 = (uint8 *)oldPtr;
      }

      v31->buf.array = v35;
      if ( v32 < (unsigned int)v34 )
      {
        v60 = runtime_growslice(v35, (int)v34, v32, num, (internal_abi_Type *)&RTYPE_uint8);
        v34 = (char *)v60.len;
        cap = (_DWORD *)v60.cap;
        v35 = (uint8 *)v60.array;
        v32 = v60.cap;
      }

      v67 = v32;
      v66.data = v34;
      oldPtr = v35;
      runtime_memmove();
      v36 = (char *)v66.data;
      v37 = p;
      p->buf.len = (signed __int32)v66.data;
      v38 = v67;
      v37->buf.cap = v67;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v39 = (uint8 *)oldPtr;
        *cap = oldPtr;
        cap[1] = v37->buf.array;
      }
      else
      {
        v39 = (uint8 *)oldPtr;
      }

      v37->buf.array = v39;
      v40 = v36 + 9;
      if ( v38 < (unsigned int)(v36 + 9) )
      {
        v61 = runtime_growslice(v39, (int)(v36 + 9), v38, 9, (internal_abi_Type *)&RTYPE_uint8);
        v39 = (uint8 *)v61.array;
        v40 = (void *)v61.len;
        v38 = v61.cap;
      }

      v67 = v38;
      v66.data = v40;
      oldPtr = v39;
      runtime_memmove();
      v41 = p;
      p->buf.len = (signed __int32)v66.data;
      v41->buf.cap = v67;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v42 = (uint8 *)oldPtr;
        *cap = oldPtr;
        cap[1] = v41->buf.array;
      }
      else
      {
        v42 = (uint8 *)oldPtr;
      }

      v41->buf.array = v42;
      v41->panicking = 1;
      fmt__ptr_pp_printArg(v41, (interface__0)__PAIR64__((unsigned int)v69, (unsigned int)v66._type), 118);
      v43 = p;
      p->panicking = 0;
      v44 = v43->buf.cap;
      v45 = v43->buf.len + 1;
      v46 = v43->buf.array;
      if ( v44 < v45 )
      {
        v62 = runtime_growslice(v43->buf.array, v45, v44, 1, (internal_abi_Type *)&RTYPE_uint8);
        v47 = (uint8 *)v62.array;
        v45 = v62.len;
        v48 = p;
        p->buf.cap = v62.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *cap = v47;
          cap[1] = v48->buf.array;
        }

        v48->buf.array = v47;
        v49 = v47;
        v43 = v48;
        v46 = v49;
      }

      v43->buf.len = v45;
      v46[v45 - 1] = 41;
      v50 = p_fmtFlags;
      v51 = v63;
      do
      {
        v52 = *v51++;
        v50->widPresent = v52;
        v50 = (fmt_fmtFlags *)((char *)v50 + 1);
      }
      while ( (int)v51 <= (int)&v64 );
    }
    else
    {
      oldCap = p->buf.cap;
      v10 = p->buf.len;
      v11 = (void *)(v10 + 5);
      v12 = p->buf.array;
      if ( oldCap < v10 + 5 )
      {
        v67 = p->buf.len;
        v56 = runtime_growslice(v12, v10 + 5, oldCap, 5, (internal_abi_Type *)&RTYPE_uint8);
        v12 = v56.array;
        v11 = (void *)v56.len;
        oldCap = v56.cap;
      }

      v67 = oldCap;
      v66.data = v11;
      oldPtr = v12;
      runtime_memmove();
      v13 = p;
      p->buf.len = (signed __int32)v66.data;
      v13->buf.cap = v67;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v14 = (uint8 *)oldPtr;
        *v4 = oldPtr;
        v4[1] = v13->buf.array;
      }
      else
      {
        v14 = (uint8 *)oldPtr;
      }

      v13->buf.array = v14;
    }
  }
}
