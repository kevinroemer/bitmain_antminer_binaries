// fmt.(*pp).fmtPointer
void __gostk fmt__ptr_pp_fmtPointer(fmt_pp_0 *p, reflect_Value value, int32 verb)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  int v6; // r1
  fmt_pp_0 *v7; // r1
  unsigned __int32 cap; // r2
  unsigned int v9; // r3
  uint8 *array; // r4
  uint8 *v11; // r1
  int len; // r2
  fmt_pp_0 *v13; // r3
  reflect_Type_0 v14; // kr00_8
  unsigned __int32 v15; // r2
  signed __int32 v16; // r3
  signed __int32 v17; // r4
  void *v18; // r6
  signed __int32 v19; // r0
  fmt_pp_0 *v20; // r1
  unsigned int v21; // r2
  uint8 *v22; // r3
  int v23; // r4
  int v24; // r0
  uint8 *v25; // r6
  unsigned int v26; // r0
  unsigned int v27; // r2
  uint8 *v28; // r3
  uint8 *v29; // r1
  fmt_pp_0 *v30; // r3
  uint8 *v31; // r0
  string v_4; // [sp+8h] [bp-38h]
  int v_8; // [sp+Ch] [bp-34h]
  void *leading0x; // [sp+10h] [bp-30h]
  runtime_slice v35; // [sp+18h] [bp-28h]
  runtime_slice v36; // [sp+18h] [bp-28h]
  runtime_slice v37; // [sp+18h] [bp-28h]
  runtime_slice v38; // [sp+18h] [bp-28h]
  runtime_slice v39; // [sp+18h] [bp-28h]
  uintptr u; // [sp+28h] [bp-18h]
  signed __int32 v41; // [sp+30h] [bp-10h]
  signed __int32 oldCap; // [sp+34h] [bp-Ch]
  signed __int32 oldCapa; // [sp+34h] [bp-Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = value.flag & 0x1F;
  if ( (unsigned int)(v6 - 18) > 1 && (unsigned int)(v6 - 21) > 2 && v6 != 26 )
  {
    goto LABEL_x116C;
  }

  leading0x = reflect_Value_UnsafePointer(value);
  if ( verb <= 100 )
  {
    if ( verb != 88 && verb != 98 && verb != 100 )
    {
      goto LABEL_x116C;
    }

LABEL_x1130:
    fmt__ptr_pp_fmtInteger(p, (unsigned int)leading0x, 0, verb);
    return;
  }

  if ( verb <= 112 )
  {
    if ( verb == 111 )
    {
      goto LABEL_x1130;
    }

    if ( verb == 112 )
    {
LABEL_xD04:
      fmt__ptr_pp_fmt0x64(p, (unsigned int)leading0x, !p->fmt.fmtFlags.sharp);
      return;
    }

LABEL_x116C:
    fmt__ptr_pp_badVerb(p, verb);
    return;
  }

  if ( verb != 118 )
  {
    if ( verb == 120 )
    {
      goto LABEL_x1130;
    }

    goto LABEL_x116C;
  }

  v7 = p;
  if ( !p->fmt.fmtFlags.sharpV )
  {
    if ( !leading0x )
    {
      v_4.str = (uint8 *)"<nil>";
      v_4.len = 5;
      fmt__ptr_fmt_padString(&p->fmt, v_4);
      return;
    }

    goto LABEL_xD04;
  }

  u = (uintptr)leading0x;
  cap = p->buf.cap;
  v9 = p->buf.len + 1;
  array = p->buf.array;
  if ( cap < v9 )
  {
    v35 = runtime_growslice(p->buf.array, v9, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    v11 = (uint8 *)v35.array;
    len = v35.len;
    v13 = p;
    p->buf.cap = v35.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v11;
      v3[1] = v13->buf.array;
    }

    v13->buf.array = v11;
    v9 = len;
    array = v11;
    v7 = p;
  }

  v7->buf.len = v9;
  array[v9 - 1] = 40;
  if ( !value.flag || (value.flag & 0x200) != 0 )
  {
    v14 = reflect_Value_typeSlow(value);
  }
  else
  {
    v14 = (reflect_Type_0)__PAIR64__((unsigned int)value.typ_, &go_itab__ptr_reflect_rtype_comma_reflect_Type);
  }

  ((void (__gostk *)(void *))v14.tab[9].Type)(v14.data);
  v15 = p->buf.cap;
  v16 = p->buf.len;
  v17 = v16 + v_8;
  v18 = p->buf.array;
  if ( v15 < v16 + v_8 )
  {
    oldCap = p->buf.len;
    v36 = runtime_growslice(v18, v16 + v_8, v15, v_8, (internal_abi_Type *)&RTYPE_uint8);
    v18 = v36.array;
    v17 = v36.len;
    v15 = v36.cap;
  }

  oldCapa = v15;
  v41 = v17;
  runtime_memmove();
  v19 = v17;
  v20 = p;
  p->buf.len = v17;
  v21 = oldCapa;
  p->buf.cap = oldCapa;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v22 = (uint8 *)v18;
    *v3 = (uint8 *)v18;
    v3[1] = v20->buf.array;
  }
  else
  {
    v22 = (uint8 *)v18;
  }

  v20->buf.array = v22;
  v23 = v19 + 2;
  if ( v21 < v19 + 2 )
  {
    v37 = runtime_growslice(v22, v19 + 2, v21, 2, (internal_abi_Type *)&RTYPE_uint8);
    v23 = v37.len;
    v21 = v37.cap;
    v19 = v41;
    v20 = p;
    v22 = (uint8 *)v37.array;
  }

  v22[v19] = 41;
  v22[v19 + 1] = 40;
  v20->buf.len = v23;
  v20->buf.cap = v21;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v22;
    v3[1] = v20->buf.array;
  }

  v20->buf.array = v22;
  if ( u )
  {
    fmt__ptr_pp_fmt0x64(v20, u, 1);
    v20 = p;
  }
  else
  {
    v24 = v23 + 3;
    if ( v21 < v23 + 3 )
    {
      v38 = runtime_growslice(v22, v23 + 3, v21, 3, (internal_abi_Type *)&RTYPE_uint8);
      v22 = (uint8 *)v38.array;
      v24 = v38.len;
      v21 = v38.cap;
      v20 = p;
    }

    v25 = &v22[v23];
    v22[v23] = 110;
    v25[1] = 105;
    v25[2] = 108;
    v20->buf.len = v24;
    v20->buf.cap = v21;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v22;
      v3[1] = v20->buf.array;
    }

    v20->buf.array = v22;
  }

  v26 = v20->buf.cap;
  v27 = v20->buf.len + 1;
  v28 = v20->buf.array;
  if ( v26 < v27 )
  {
    v39 = runtime_growslice(v20->buf.array, v27, v26, 1, (internal_abi_Type *)&RTYPE_uint8);
    v29 = (uint8 *)v39.array;
    v27 = v39.len;
    v30 = p;
    p->buf.cap = v39.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v29;
      v3[1] = v30->buf.array;
    }

    v30->buf.array = v29;
    v31 = v29;
    v20 = v30;
    v28 = v31;
  }

  v20->buf.len = v27;
  v28[v27 - 1] = 41;
}
