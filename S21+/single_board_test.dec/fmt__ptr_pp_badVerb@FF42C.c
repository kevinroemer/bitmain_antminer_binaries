// fmt.(*pp).badVerb
void __gostk fmt__ptr_pp_badVerb(fmt_pp_0 *p, int32 verb)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  fmt_pp_0 *v5; // r1
  signed __int32 len; // r0
  __int64 newLen; // r2
  void *array; // r4
  char v9; // r0
  signed __int32 v10; // r0
  uint8 *v11; // r1
  int v12; // r2
  fmt_pp_0 *v13; // r3
  reflect_rtype *type; // r0
  unsigned __int32 cap; // r2
  signed __int32 v16; // r3
  signed __int32 v17; // r4
  void *v18; // r6
  signed __int32 v19; // r0
  fmt_pp_0 *v20; // r1
  unsigned int v21; // r2
  uint8 *v22; // r3
  unsigned int v23; // r0
  uint8 *v24; // r1
  int v25; // r2
  fmt_pp_0 *v26; // r3
  fmt_pp_0 *v27; // r1
  reflect_flag flag; // r0
  void *typ; // r2
  const internal_abi_ITab *tab; // r0
  reflect_Type_0 v31; // kr00_8
  unsigned __int32 v32; // r2
  signed __int32 v33; // r3
  signed __int32 v34; // r4
  void *v35; // r6
  signed __int32 v36; // r0
  fmt_pp_0 *v37; // r1
  unsigned int v38; // r2
  uint8 *v39; // r3
  unsigned int v40; // r0
  uint8 *v41; // r1
  int v42; // r2
  fmt_pp_0 *v43; // r3
  unsigned int v44; // r0
  signed __int32 v45; // r2
  int v46; // r3
  void *v47; // r4
  uint8 *v48; // r0
  unsigned int v49; // r0
  unsigned int v50; // r2
  uint8 *v51; // r3
  uint8 *v52; // r1
  fmt_pp_0 *v53; // r3
  uint8 *v54; // r0
  _slice_uint8 oldPtr; // [sp+4h] [bp-48h]
  int oldCap; // [sp+Ch] [bp-40h]
  _slice_uint8 et; // [sp+14h] [bp-38h]
  runtime_slice depth; // [sp+18h] [bp-34h]
  runtime_slice deptha; // [sp+18h] [bp-34h]
  runtime_slice depthb; // [sp+18h] [bp-34h]
  runtime_slice depthc; // [sp+18h] [bp-34h]
  runtime_slice depthd; // [sp+18h] [bp-34h]
  runtime_slice depthe; // [sp+18h] [bp-34h]
  runtime_slice depthf; // [sp+18h] [bp-34h]
  runtime_slice depthg; // [sp+18h] [bp-34h]
  runtime_slice depthh; // [sp+18h] [bp-34h]
  signed __int32 v67; // [sp+30h] [bp-1Ch]
  signed __int32 v68; // [sp+34h] [bp-18h]
  signed __int32 v69; // [sp+34h] [bp-18h]
  signed __int32 v70; // [sp+34h] [bp-18h]
  signed __int32 v71; // [sp+34h] [bp-18h]
  signed __int32 v72; // [sp+34h] [bp-18h]
  int v73; // [sp+34h] [bp-18h]
  signed __int32 v74; // [sp+34h] [bp-18h]
  internal_abi_Type *v75; // [sp+40h] [bp-Ch]
  void *data; // [sp+44h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = p;
  p->erroring = 1;
  len = p->buf.len;
  LODWORD(newLen) = len + 2;
  HIDWORD(newLen) = p->buf.cap;
  array = p->buf.array;
  if ( HIDWORD(newLen) < len + 2 )
  {
    v68 = p->buf.len;
    depth = runtime_growslice(array, len + 2, SHIDWORD(newLen), 2, (internal_abi_Type *)&RTYPE_uint8);
    array = depth.array;
    newLen = *(_QWORD *)&depth.len;
    len = v68;
    v5 = p;
  }

  *((_BYTE *)array + len) = 37;
  *((_BYTE *)array + len + 1) = 33;
  *(_QWORD *)&v5->buf.len = newLen;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = (uint8 *)array;
    v2[1] = v5->buf.array;
  }

  v5->buf.array = (uint8 *)array;
  v9 = verb;
  if ( (unsigned int)verb > 127 )
  {
    oldPtr.array = (uint8 *)array;
    *(_QWORD *)&oldPtr.len = newLen;
    et = unicode_utf8_appendRuneNonASCII(oldPtr, verb);
    array = et.array;
    newLen = *(_QWORD *)&et.len;
    v5 = p;
  }
  else
  {
    LODWORD(newLen) = newLen + 1;
    if ( HIDWORD(newLen) < (unsigned int)newLen )
    {
      deptha = runtime_growslice(array, newLen, SHIDWORD(newLen), 1, (internal_abi_Type *)&RTYPE_uint8);
      array = deptha.array;
      newLen = *(_QWORD *)&deptha.len;
      v9 = verb;
      v5 = p;
    }

    *((_BYTE *)array + newLen - 1) = v9;
  }

  *(_QWORD *)&v5->buf.len = newLen;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = (uint8 *)array;
    v2[1] = v5->buf.array;
  }

  v5->buf.array = (uint8 *)array;
  v10 = newLen + 1;
  if ( HIDWORD(newLen) < (unsigned int)(newLen + 1) )
  {
    depthb = runtime_growslice(array, (int)newLen + 1, SHIDWORD(newLen), 1, (internal_abi_Type *)&RTYPE_uint8);
    v11 = (uint8 *)depthb.array;
    v12 = depthb.len;
    v13 = p;
    p->buf.cap = depthb.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v11;
      v2[1] = v13->buf.array;
    }

    v13->buf.array = v11;
    v10 = v12;
    array = v11;
    v5 = v13;
  }

  v5->buf.len = v10;
  *((_BYTE *)array + v10 - 1) = 40;
  type = (reflect_rtype *)v5->arg._type;
  if ( type )
  {
    v75 = v5->arg._type;
    data = v5->arg.data;
    reflect__ptr_rtype_String(type);
    cap = p->buf.cap;
    v16 = p->buf.len;
    v17 = v16 + oldCap;
    v18 = p->buf.array;
    if ( cap < v16 + oldCap )
    {
      v69 = p->buf.len;
      depthc = runtime_growslice(v18, v16 + oldCap, cap, oldCap, (internal_abi_Type *)&RTYPE_uint8);
      v18 = depthc.array;
      v17 = depthc.len;
      cap = depthc.cap;
    }

    v70 = cap;
    runtime_memmove();
    v19 = v17;
    v20 = p;
    p->buf.len = v17;
    v21 = v70;
    p->buf.cap = v70;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v22 = (uint8 *)v18;
      *v2 = (uint8 *)v18;
      v2[1] = v20->buf.array;
    }
    else
    {
      v22 = (uint8 *)v18;
    }

    v20->buf.array = v22;
    v23 = v19 + 1;
    if ( v21 < v23 )
    {
      depthd = runtime_growslice(v22, v23, v21, 1, (internal_abi_Type *)&RTYPE_uint8);
      v24 = (uint8 *)depthd.array;
      v25 = depthd.len;
      v26 = p;
      p->buf.cap = depthd.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v24;
        v2[1] = v26->buf.array;
      }

      v26->buf.array = v24;
      v23 = v25;
      v22 = v24;
      v20 = p;
    }

    v20->buf.len = v23;
    v22[v23 - 1] = 61;
    fmt__ptr_pp_printArg(v20, v20->arg, 118);
    v27 = p;
  }
  else
  {
    flag = v5->value.flag;
    if ( flag )
    {
      typ = v5->value.typ_;
      if ( (flag & 0x200) != 0 )
      {
        v31 = reflect_Value_typeSlow(v5->value);
        typ = v31.data;
        tab = v31.tab;
      }
      else
      {
        tab = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
      }

      ((void (__gostk *)(void *))tab[9].Type)(typ);
      v32 = p->buf.cap;
      v33 = p->buf.len;
      v34 = v33 + oldCap;
      v35 = p->buf.array;
      if ( v32 < v33 + oldCap )
      {
        v71 = p->buf.len;
        depthe = runtime_growslice(v35, v33 + oldCap, v32, oldCap, (internal_abi_Type *)&RTYPE_uint8);
        v35 = depthe.array;
        v34 = depthe.len;
        v32 = depthe.cap;
      }

      v72 = v32;
      runtime_memmove();
      v36 = v34;
      v37 = p;
      p->buf.len = v34;
      v38 = v72;
      p->buf.cap = v72;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v39 = (uint8 *)v35;
        *v2 = (uint8 *)v35;
        v2[1] = v37->buf.array;
      }
      else
      {
        v39 = (uint8 *)v35;
      }

      v37->buf.array = v39;
      v40 = v36 + 1;
      if ( v38 < v40 )
      {
        depthf = runtime_growslice(v39, v40, v38, 1, (internal_abi_Type *)&RTYPE_uint8);
        v41 = (uint8 *)depthf.array;
        v42 = depthf.len;
        v43 = p;
        p->buf.cap = depthf.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v41;
          v2[1] = v43->buf.array;
        }

        v43->buf.array = v41;
        v40 = v42;
        v39 = v41;
        v37 = p;
      }

      v37->buf.len = v40;
      v39[v40 - 1] = 61;
      fmt__ptr_pp_printValue(v37, v37->value, 118, 0);
      v27 = p;
    }
    else
    {
      v44 = v5->buf.cap;
      v45 = v5->buf.len;
      v46 = v45 + 5;
      v47 = v5->buf.array;
      if ( v44 < v45 + 5 )
      {
        v73 = v5->buf.len;
        depthg = runtime_growslice(v47, v45 + 5, v44, 5, (internal_abi_Type *)&RTYPE_uint8);
        v47 = depthg.array;
        v46 = depthg.len;
        v44 = depthg.cap;
      }

      v74 = v46;
      v67 = v44;
      runtime_memmove();
      v27 = p;
      p->buf.len = v74;
      p->buf.cap = v67;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v48 = (uint8 *)v47;
        *v2 = (uint8 *)v47;
        v2[1] = v27->buf.array;
      }
      else
      {
        v48 = (uint8 *)v47;
      }

      v27->buf.array = v48;
    }
  }

  v49 = v27->buf.cap;
  v50 = v27->buf.len + 1;
  v51 = v27->buf.array;
  if ( v49 < v50 )
  {
    depthh = runtime_growslice(v27->buf.array, v50, v49, 1, (internal_abi_Type *)&RTYPE_uint8);
    v52 = (uint8 *)depthh.array;
    v50 = depthh.len;
    v53 = p;
    p->buf.cap = depthh.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v52;
      v2[1] = v53->buf.array;
    }

    v53->buf.array = v52;
    v54 = v52;
    v27 = v53;
    v51 = v54;
  }

  v27->buf.len = v50;
  v51[v50 - 1] = 41;
  v27->erroring = 0;
}
