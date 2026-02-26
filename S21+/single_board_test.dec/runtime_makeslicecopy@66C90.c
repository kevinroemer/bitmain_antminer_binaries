// runtime.makeslicecopy
void *__gostk runtime_makeslicecopy(internal_abi_Type *et, int tolen, int fromlen, void *from)
{
  int v4; // r10
  int v5; // r1
  int v6; // r2
  int v7; // r3
  internal_abi_Type *typ; // r4
  uintptr v9; // r0
  uintptr v10; // r1
  _BOOL4 v11; // r5
  uintptr v12; // r5
  unsigned int v13; // r0
  _BOOL4 v14; // r3
  int v15; // r0
  void *v16; // r0
  interface__0 size; // [sp+4h] [bp-1Ch]
  void *dst; // [sp+10h] [bp-10h]
  void *dsta; // [sp+10h] [bp-10h]
  uintptr tomem; // [sp+14h] [bp-Ch]
  uintptr copymem; // [sp+18h] [bp-8h]
  void *to; // [sp+1Ch] [bp-4h]
  void *toa; // [sp+1Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = fromlen;
  v7 = tolen;
  if ( fromlen >= (unsigned int)tolen )
  {
    v15 = tolen * et->Size_;
    typ = et;
    v10 = v15;
  }
  else
  {
    typ = et;
    v9 = et->Size_;
    if ( (et->Size_ | tolen) >= 65536 && v9 )
    {
      v12 = et->Size_;
      runtime_udiv();
      v10 = tolen * v12;
      v14 = v13 < tolen;
      v9 = v12;
      v11 = v14;
      v7 = tolen;
      v6 = fromlen;
    }
    else
    {
      v10 = tolen * v9;
      v11 = 0;
    }

    if ( v11 || v7 < 0 )
    {
      size._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
      size.data = &sMakesliceLenOu;
      runtime_gopanic(size);
    }

    v15 = v6 * v9;
  }

  copymem = v15;
  if ( typ->PtrBytes )
  {
    dst = runtime_mallocgc(v10, typ, 1);
    v16 = dst;
    if ( copymem )
    {
      if ( runtime_writeBarrier.enabled )
      {
        to = dst;
        runtime_bulkBarrierPreWriteSrcOnly((uintptr)dst, (uintptr)from, copymem, et);
        v16 = to;
      }
    }
  }
  else
  {
    tomem = v10;
    dsta = runtime_mallocgc(v10, nullptr, 0);
    v16 = dsta;
    if ( copymem < tomem )
    {
      runtime_memclrNoHeapPointers();
      v16 = dsta;
    }
  }

  toa = v16;
  runtime_memmove();
  return toa;
}
