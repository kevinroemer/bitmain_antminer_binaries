// runtime.makechan
runtime_hchan_0 *__gostk runtime_makechan(internal_abi_ChanType *t, int size)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  internal_abi_Type *v5; // r2
  uintptr v6; // r0
  int v7; // r3
  unsigned int v8; // r0
  _BOOL4 v9; // r4
  uintptr v10; // r4
  int v11; // r3
  unsigned int v12; // r0
  void *v13; // r1
  runtime_hchan_0 *v14; // r0
  char qcount; // t1
  runtime_hchan_0 *v16; // r2
  char v17; // t1
  void **p_buf; // r2
  internal_abi_Type *v19; // r1
  interface__0 typ; // [sp+4h] [bp-1Ch]
  string typa; // [sp+4h] [bp-1Ch]
  string typb; // [sp+4h] [bp-1Ch]
  uintptr mem; // [sp+14h] [bp-Ch]
  internal_abi_Type *elem; // [sp+18h] [bp-8h]
  runtime_hchan_0 *c; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = t->Elem;
  v6 = v5->Size_;
  if ( v5->Size_ >= 65536 )
  {
LABEL_x4820:
    typb.str = (uint8 *)"makechan: invalid channel element type";
    typb.len = 38;
    runtime_throw(typb);
  }

  if ( v5->Align_ > 8u )
  {
LABEL_x480C:
    typa.str = (uint8 *)"makechan: bad alignment";
    typa.len = 23;
    runtime_throw(typa);
    goto LABEL_x4820;
  }

  elem = t->Elem;
  v7 = size;
  if ( (v6 | size) >= 65536 && v6 )
  {
    v10 = v5->Size_;
    runtime_udiv();
    v11 = v10 * size;
    v9 = v12 < size;
    v5 = elem;
    v8 = v11;
    v7 = size;
  }
  else
  {
    v8 = v6 * size;
    v9 = 0;
  }

  if ( v9 || v8 > 4294967239 || v7 < 0 )
  {
    typ._type = (internal_abi_Type *)&RTYPE_runtime_plainError;
    typ.data = "]\n1";
    runtime_gopanic(typ);
    goto LABEL_x480C;
  }

  if ( v8 )
  {
    if ( v5->PtrBytes )
    {
      mem = v8;
      c = (runtime_hchan_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_hchan);
      v13 = runtime_mallocgc(mem, elem, 1);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v13;
        v14 = c;
        v2[1] = c->buf;
      }
      else
      {
        v14 = c;
      }

      v14->buf = v13;
    }
    else
    {
      v14 = (runtime_hchan_0 *)runtime_mallocgc(v8 + 56, nullptr, 1);
      qcount = v14->qcount;
      v16 = v14 + 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v16;
        v2[1] = v14->buf;
      }

      v14->buf = v16;
    }
  }
  else
  {
    v14 = (runtime_hchan_0 *)runtime_mallocgc(56u, nullptr, 1);
    v17 = v14->qcount;
    p_buf = &v14->buf;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = p_buf;
      v2[1] = v14->buf;
    }

    v14->buf = p_buf;
  }

  v19 = elem;
  v14->elemsize = elem->Size_;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v19;
    v2[1] = v14->elemtype;
  }

  v14->elemtype = v19;
  v14->dataqsiz = size;
  return v14;
}
