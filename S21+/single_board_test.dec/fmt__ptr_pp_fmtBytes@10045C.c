// fmt.(*pp).fmtBytes
void __gostk fmt__ptr_pp_fmtBytes(fmt_pp_0 *p, _slice_uint8 v, int32 verb, string typeString)
{
  _DWORD *v4; // r8
  int v5; // r10
  int v6; // r1
  int32 v7; // r0
  int v8; // r11
  int v9; // r11
  fmt_pp_0 *v10; // r1
  unsigned __int32 cap; // r0
  signed __int32 len; // r2
  signed __int32 v13; // r4
  void *array; // r5
  signed __int32 v15; // r0
  fmt_pp_0 *v16; // r1
  unsigned int v17; // r2
  uint8 *flag; // r3
  uint8 *v19; // r4
  unsigned int v20; // r0
  uint8 *v21; // r1
  int v22; // r2
  fmt_pp_0 *v23; // r3
  signed __int32 v24; // r0
  signed __int32 v25; // r4
  fmt_pp_0 *v26; // r1
  reflect_flag v27; // r0
  unsigned __int32 v28; // r2
  unsigned int v29; // r3
  uint8 *v30; // r4
  uint8 *v31; // r1
  int v32; // r2
  fmt_pp_0 *v33; // r3
  signed __int32 v34; // r2
  void *v35; // r0
  int v36; // r3
  int v37; // r11
  int array_low; // r11
  uint8 v39; // r5
  unsigned int v40; // r6
  unsigned int v41; // r7
  uint8 *v42; // r1
  int v43; // r2
  fmt_pp_0 *v44; // r3
  unsigned int v45; // r0
  unsigned int v46; // r2
  uint8 *v47; // r3
  uint8 *v48; // r1
  fmt_pp_0 *v49; // r3
  uint8 *v50; // r0
  uint8 v51; // r3
  signed __int32 v52; // r5
  int v53; // r6
  unsigned int v54; // r7
  unsigned int v55; // r0
  unsigned int v56; // r2
  uint8 *v57; // r3
  uint8 *v58; // r1
  fmt_pp_0 *v59; // r3
  uint8 *v60; // r0
  reflect_Value ptr; // [sp+8h] [bp-64h]
  string s; // [sp+10h] [bp-5Ch]
  runtime_slice depth; // [sp+18h] [bp-54h]
  runtime_slice deptha; // [sp+18h] [bp-54h]
  runtime_slice depthb; // [sp+18h] [bp-54h]
  runtime_slice depthc; // [sp+18h] [bp-54h]
  runtime_slice depthd; // [sp+18h] [bp-54h]
  runtime_slice depthe; // [sp+18h] [bp-54h]
  runtime_slice depthf; // [sp+18h] [bp-54h]
  runtime_slice depthg; // [sp+18h] [bp-54h]
  string digits; // [sp+1Ch] [bp-50h]
  string digitsa; // [sp+1Ch] [bp-50h]
  string digitsb; // [sp+1Ch] [bp-50h]
  uint8 c; // [sp+2Bh] [bp-41h]
  runtime_tmpBuf buf; // [sp+2Ch] [bp-40h] BYREF
  signed __int32 v76; // [sp+4Ch] [bp-20h]
  int i; // [sp+50h] [bp-1Ch]
  signed __int32 v78; // [sp+54h] [bp-18h]
  int oldCap; // [sp+58h] [bp-14h]
  reflect_Value value; // [sp+5Ch] [bp-10h]
  fmt_fmt *f; // [sp+68h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = verb;
  if ( verb > 113 )
  {
    if ( verb == 115 )
    {
      array_low = SLOBYTE(p->buf.array);
      fmt__ptr_fmt_fmtBs(&p->fmt, v);
      return;
    }

    if ( verb != 118 )
    {
      if ( verb == 120 )
      {
        v37 = SLOBYTE(p->buf.array);
        digitsa.str = (uint8 *)"0123456789abcdefx";
        digitsa.len = 17;
        fmt__ptr_fmt_fmtSbx(&p->fmt, 0, v, digitsa);
        return;
      }

      goto LABEL_x800;
    }
  }
  else
  {
    if ( verb == 88 )
    {
      v9 = SLOBYTE(p->buf.array);
      digits.str = (uint8 *)"0123456789ABCDEFX";
      digits.len = 17;
      fmt__ptr_fmt_fmtSbx(&p->fmt, 0, v, digits);
      return;
    }

    if ( verb != 100 )
    {
      if ( verb == 113 )
      {
        v8 = SLOBYTE(p->buf.array);
        f = &p->fmt;
        s = runtime_slicebytetostring((runtime_tmpBuf *)buf, v.array, v.len);
        fmt__ptr_fmt_fmtQ(f, s);
        return;
      }

LABEL_x800:
      v35 = runtime_convTslice(v);
      value.typ_ = (_ptr_internal_abi_Type)&RTYPE__slice_uint8;
      value.ptr = v35;
      v36 = RTYPE__slice_uint8.Kind_ & 0x1F;
      if ( (RTYPE__slice_uint8.Kind_ & 0x20) == 0 )
      {
        v36 |= 128u;
      }

      ptr.typ_ = (_ptr_internal_abi_Type)&RTYPE__slice_uint8;
      *(_QWORD *)&ptr.ptr = __PAIR64__(v36, (unsigned int)v35);
      fmt__ptr_pp_printValue(p, ptr, verb, 0);
      return;
    }
  }

  v10 = p;
  if ( p->fmt.fmtFlags.sharpV )
  {
    cap = p->buf.cap;
    len = p->buf.len;
    v13 = typeString.len + len;
    array = p->buf.array;
    if ( cap < typeString.len + len )
    {
      oldCap = p->buf.len;
      depth = runtime_growslice(array, typeString.len + len, cap, typeString.len, (internal_abi_Type *)&RTYPE_uint8);
      array = depth.array;
      v13 = depth.len;
      cap = depth.cap;
    }

    oldCap = cap;
    v78 = v13;
    value.flag = (reflect_flag)array;
    runtime_memmove();
    v15 = v13;
    v16 = p;
    p->buf.len = v13;
    v17 = oldCap;
    p->buf.cap = oldCap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      flag = (uint8 *)value.flag;
      *v4 = value.flag;
      v4[1] = v16->buf.array;
    }
    else
    {
      flag = (uint8 *)value.flag;
    }

    v16->buf.array = flag;
    v19 = v.array;
    if ( v.array )
    {
      v20 = v15 + 1;
      if ( v17 < v20 )
      {
        deptha = runtime_growslice(flag, v20, v17, 1, (internal_abi_Type *)&RTYPE_uint8);
        v21 = (uint8 *)deptha.array;
        v22 = deptha.len;
        v23 = p;
        p->buf.cap = deptha.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = v21;
          v4[1] = v23->buf.array;
        }

        v23->buf.array = v21;
        v19 = v.array;
        v20 = v22;
        flag = v21;
        v16 = p;
      }

      v16->buf.len = v20;
      flag[v20 - 1] = 123;
      v24 = 0;
      while ( v.len > v24 )
      {
        i = v24;
        v51 = v19[v24];
        if ( v24 > 0 )
        {
          v52 = v16->buf.len;
          v53 = v52 + 2;
          v54 = v16->buf.cap;
          v4 = v16->buf.array;
          if ( v54 < v52 + 2 )
          {
            c = v19[v24];
            oldCap = v16->buf.len;
            depthf = runtime_growslice(v4, v52 + 2, v54, 2, (internal_abi_Type *)&RTYPE_uint8);
            v4 = depthf.array;
            v53 = depthf.len;
            v54 = depthf.cap;
            v16 = p;
            v51 = c;
          }

          *((_BYTE *)v4 + v52) = 44;
          *((_BYTE *)v4 + v52 + 1) = 32;
          v16->buf.len = v53;
          v16->buf.cap = v54;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = v4;
            v4[1] = v16->buf.array;
          }

          v16->buf.array = (uint8 *)v4;
        }

        fmt__ptr_pp_fmt0x64(v16, v51, 1);
        v24 = i + 1;
        v16 = p;
        v19 = v.array;
      }

      v55 = v16->buf.cap;
      v56 = v16->buf.len + 1;
      v57 = v16->buf.array;
      if ( v55 < v56 )
      {
        depthg = runtime_growslice(v16->buf.array, v56, v55, 1, (internal_abi_Type *)&RTYPE_uint8);
        v58 = (uint8 *)depthg.array;
        v56 = depthg.len;
        v59 = p;
        p->buf.cap = depthg.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v4 = v58;
          v4[1] = v59->buf.array;
        }

        v59->buf.array = v58;
        v60 = v58;
        v16 = v59;
        v57 = v60;
      }

      v16->buf.len = v56;
      v57[v56 - 1] = 125;
    }
    else
    {
      v25 = v15 + 5;
      if ( v17 < v15 + 5 )
      {
        depthb = runtime_growslice(flag, v15 + 5, v17, 5, (internal_abi_Type *)&RTYPE_uint8);
        v25 = depthb.len;
        flag = (uint8 *)depthb.array;
        v17 = depthb.cap;
      }

      oldCap = v17;
      v78 = v25;
      value.flag = (reflect_flag)flag;
      runtime_memmove();
      v26 = p;
      p->buf.len = v25;
      p->buf.cap = oldCap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v27 = value.flag;
        *v4 = value.flag;
        v4[1] = v26->buf.array;
      }
      else
      {
        v27 = value.flag;
      }

      v26->buf.array = (uint8 *)v27;
    }
  }
  else
  {
    v28 = p->buf.cap;
    v29 = p->buf.len + 1;
    v30 = p->buf.array;
    if ( v28 < v29 )
    {
      depthc = runtime_growslice(p->buf.array, v29, v28, 1, (internal_abi_Type *)&RTYPE_uint8);
      v31 = (uint8 *)depthc.array;
      v32 = depthc.len;
      v33 = p;
      p->buf.cap = depthc.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v4 = v31;
        v4[1] = v33->buf.array;
      }

      v33->buf.array = v31;
      v7 = verb;
      v29 = v32;
      v30 = v31;
      v10 = p;
    }

    v10->buf.len = v29;
    v30[v29 - 1] = 91;
    v34 = 0;
    while ( v.len > v34 )
    {
      v76 = v34;
      v39 = v.array[v34];
      if ( v34 > 0 )
      {
        v40 = v10->buf.cap;
        v41 = v10->buf.len + 1;
        v4 = v10->buf.array;
        if ( v40 < v41 )
        {
          depthd = runtime_growslice(v4, v41, v40, 1, (internal_abi_Type *)&RTYPE_uint8);
          v42 = (uint8 *)depthd.array;
          v43 = depthd.len;
          v44 = p;
          p->buf.cap = depthd.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v4 = v42;
            v4[1] = v44->buf.array;
          }

          v44->buf.array = v42;
          v7 = verb;
          v41 = v43;
          v4 = v42;
          v10 = p;
        }

        v10->buf.len = v41;
        *((_BYTE *)v4 + v41 - 1) = 32;
      }

      digitsb.str = (uint8 *)"0123456789abcdefx";
      digitsb.len = 17;
      fmt__ptr_fmt_fmtInteger(&v10->fmt, v39, 10, 0, v7, digitsb);
      v34 = v76 + 1;
      v7 = verb;
      v10 = p;
    }

    v45 = v10->buf.cap;
    v46 = v10->buf.len + 1;
    v47 = v10->buf.array;
    if ( v45 < v46 )
    {
      depthe = runtime_growslice(v10->buf.array, v46, v45, 1, (internal_abi_Type *)&RTYPE_uint8);
      v48 = (uint8 *)depthe.array;
      v46 = depthe.len;
      v49 = p;
      p->buf.cap = depthe.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v4 = v48;
        v4[1] = v49->buf.array;
      }

      v49->buf.array = v48;
      v50 = v48;
      v10 = v49;
      v47 = v50;
    }

    v10->buf.len = v46;
    v47[v46 - 1] = 93;
  }
}
