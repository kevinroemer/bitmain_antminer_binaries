// fmt.(*pp).free
void __gostk fmt__ptr_pp_free(fmt_pp_0 *p)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  fmt_pp_0 *v4; // r0
  signed __int32 v5; // r1
  uint8 *array; // r2
  int v7; // r2
  void *v8; // r2
  signed __int32 *v9; // r3
  int v10; // r3
  void *data; // r3
  int v12; // r3
  interface__0 x; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = p;
  if ( p->buf.cap <= 65536 )
  {
    v5 = 0;
    p->buf.len = 0;
    v8 = nullptr;
  }
  else
  {
    v5 = 0;
    p->buf.len = 0;
    p->buf.cap = 0;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      array = p->buf.array;
      runtime_gcWriteBarrier1();
      *v1 = v7;
    }

    v8 = nullptr;
    v4->buf.array = nullptr;
  }

  if ( v4->wrappedErrs.cap > 8 )
  {
    v4->wrappedErrs.len = v5;
    v4->wrappedErrs.cap = v5;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v9 = v4->wrappedErrs.array;
      runtime_gcWriteBarrier1();
      *v1 = v10;
    }

    v4->wrappedErrs.array = nullptr;
  }

  v4->arg._type = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    data = v4->arg.data;
    runtime_gcWriteBarrier3();
    *v1 = v12;
    v1[1] = v4->value.typ_;
    v1[2] = v4->value.ptr;
  }

  v4->arg.data = v8;
  v4->value.flag = 0;
  v4->value.typ_ = nullptr;
  v4->value.ptr = nullptr;
  v4->wrappedErrs.len = v5;
  x._type = (internal_abi_Type *)&RTYPE__ptr_fmt_pp;
  x.data = v4;
  sync__ptr_Pool_Put(&fmt_ppFree, x);
}
