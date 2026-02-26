// fmt.(*pp).doPrintln
void __gostk fmt__ptr_pp_doPrintln(fmt_pp_0 *p, _slice_interface__0 a)
{
  uint8 *array; // r8
  int v3; // r10
  int v4; // r1
  int i; // r0
  internal_abi_Type *type; // r4
  void *data; // r3
  fmt_pp_0 *v8; // r5
  unsigned __int32 cap; // r6
  unsigned int v10; // r7
  uint8 *v11; // r1
  int len; // r2
  fmt_pp_0 *v13; // r3
  fmt_pp_0 *v14; // r0
  unsigned __int32 v15; // r1
  unsigned __int32 v16; // r2
  uint8 *v17; // r3
  uint8 *v18; // r1
  fmt_pp_0 *v19; // r3
  runtime_slice v20; // [sp+18h] [bp-1Ch]
  runtime_slice v21; // [sp+18h] [bp-1Ch]
  int argNum; // [sp+28h] [bp-Ch]
  internal_abi_Type *v23; // [sp+2Ch] [bp-8h]
  void *v24; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  for ( i = 0; a.len > i; i = argNum + 1 )
  {
    argNum = i;
    type = a.array[i]._type;
    data = a.array[i].data;
    if ( i <= 0 )
    {
      v8 = p;
    }
    else
    {
      v8 = p;
      cap = p->buf.cap;
      v10 = p->buf.len + 1;
      array = p->buf.array;
      if ( cap < v10 )
      {
        v23 = a.array[i]._type;
        v24 = a.array[i].data;
        v20 = runtime_growslice(array, v10, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v11 = (uint8 *)v20.array;
        len = v20.len;
        v13 = p;
        p->buf.cap = v20.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)array = v11;
          *((_DWORD *)array + 1) = v13->buf.array;
        }

        v13->buf.array = v11;
        data = v24;
        type = v23;
        v8 = p;
        v10 = len;
        array = v11;
      }

      v8->buf.len = v10;
      array[v10 - 1] = 32;
    }

    fmt__ptr_pp_printArg(v8, (interface__0)__PAIR64__((unsigned int)data, (unsigned int)type), 118);
  }

  v14 = p;
  v15 = p->buf.cap;
  v16 = p->buf.len + 1;
  v17 = p->buf.array;
  if ( v15 < v16 )
  {
    v21 = runtime_growslice(p->buf.array, v16, v15, 1, (internal_abi_Type *)&RTYPE_uint8);
    v18 = (uint8 *)v21.array;
    v16 = v21.len;
    v19 = p;
    p->buf.cap = v21.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)array = v18;
      *((_DWORD *)array + 1) = v19->buf.array;
    }

    v19->buf.array = v18;
    v14 = v19;
    v17 = v18;
  }

  v14->buf.len = v16;
  v17[v16 - 1] = 10;
}
