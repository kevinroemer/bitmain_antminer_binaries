// fmt.(*pp).unknownType
void __gostk fmt__ptr_pp_unknownType(fmt_pp_0 *p, reflect_Value v)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  reflect_flag flag; // r0
  fmt_pp_0 *v6; // r1
  unsigned __int32 cap; // r2
  unsigned int newLen; // r3
  uint8 *array; // r4
  uint8 *v10; // r1
  int len; // r2
  fmt_pp_0 *v12; // r3
  reflect_Type_0 v13; // r0
  _ptr_internal_abi_Type data; // r2
  unsigned __int32 v15; // r2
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
  uint8 *v27; // r4
  unsigned __int32 v28; // r1
  signed __int32 v29; // r2
  int v30; // r3
  void *v31; // r4
  fmt_pp_0 *v32; // r1
  uint8 *v33; // r0
  reflect_Value oldPtr; // [sp+4h] [bp-38h]
  int oldCap; // [sp+Ch] [bp-30h]
  runtime_slice v36; // [sp+18h] [bp-24h]
  runtime_slice v37; // [sp+18h] [bp-24h]
  runtime_slice v38; // [sp+18h] [bp-24h]
  runtime_slice v39; // [sp+18h] [bp-24h]
  signed __int32 v40; // [sp+2Ch] [bp-10h]
  signed __int32 v41; // [sp+30h] [bp-Ch]
  signed __int32 v42; // [sp+30h] [bp-Ch]
  signed __int32 v43; // [sp+30h] [bp-Ch]
  signed __int32 v44; // [sp+30h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  flag = v.flag;
  if ( v.flag )
  {
    v6 = p;
    cap = p->buf.cap;
    newLen = p->buf.len + 1;
    array = p->buf.array;
    if ( cap < newLen )
    {
      v36 = runtime_growslice(p->buf.array, newLen, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v10 = (uint8 *)v36.array;
      len = v36.len;
      v12 = p;
      p->buf.cap = v36.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v10;
        v2[1] = v12->buf.array;
      }

      v12->buf.array = v10;
      flag = v.flag;
      newLen = len;
      array = v10;
      v6 = p;
    }

    v6->buf.len = newLen;
    array[newLen - 1] = 63;
    if ( (flag & 0x200) != 0 )
    {
      oldPtr.typ_ = v.typ_;
      *(_QWORD *)&oldPtr.ptr = __PAIR64__(flag, (unsigned int)v.ptr);
      v13 = reflect_Value_typeSlow(oldPtr);
      data = (_ptr_internal_abi_Type)v13.data;
    }
    else
    {
      v13.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
      data = v.typ_;
    }

    ((void (__gostk *)(_ptr_internal_abi_Type))v13.tab[9].Type)(data);
    v15 = p->buf.cap;
    v16 = p->buf.len;
    v17 = v16 + oldCap;
    v18 = p->buf.array;
    if ( v15 < v16 + oldCap )
    {
      v41 = p->buf.len;
      v37 = runtime_growslice(v18, v16 + oldCap, v15, oldCap, (internal_abi_Type *)&RTYPE_uint8);
      v18 = v37.array;
      v17 = v37.len;
      v15 = v37.cap;
    }

    v42 = v15;
    runtime_memmove();
    v19 = v17;
    v20 = p;
    p->buf.len = v17;
    v21 = v42;
    p->buf.cap = v42;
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
      v38 = runtime_growslice(v22, v23, v21, 1, (internal_abi_Type *)&RTYPE_uint8);
      v24 = (uint8 *)v38.array;
      v25 = v38.len;
      v26 = p;
      p->buf.cap = v38.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v24;
        v2[1] = v26->buf.array;
      }

      v26->buf.array = v24;
      v23 = v25;
      v27 = v24;
      v20 = v26;
      v22 = v27;
    }

    v20->buf.len = v23;
    v22[v23 - 1] = 63;
  }
  else
  {
    v28 = p->buf.cap;
    v29 = p->buf.len;
    v30 = v29 + 5;
    v31 = p->buf.array;
    if ( v28 < v29 + 5 )
    {
      v43 = p->buf.len;
      v39 = runtime_growslice(v31, v29 + 5, v28, 5, (internal_abi_Type *)&RTYPE_uint8);
      v31 = v39.array;
      v30 = v39.len;
      v28 = v39.cap;
    }

    v44 = v28;
    v40 = v30;
    runtime_memmove();
    v32 = p;
    p->buf.len = v40;
    p->buf.cap = v44;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v33 = (uint8 *)v31;
      *v2 = (uint8 *)v31;
      v2[1] = v32->buf.array;
    }
    else
    {
      v33 = (uint8 *)v31;
    }

    v32->buf.array = v33;
  }
}
