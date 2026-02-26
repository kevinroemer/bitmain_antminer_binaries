// runtime.growslice
runtime_slice __gostk runtime_growslice(void *oldPtr, int newlenmem, int oldCap, int num, internal_abi_Type *et)
{
  int v5; // r10
  int v6; // r1
  int v7; // r3
  uintptr v8; // r0
  int v9; // r5
  uintptr v10; // r6
  uintptr PtrBytes; // r5
  unsigned int v12; // r7
  unsigned int v13; // r0
  unsigned int v14; // r0
  _BOOL4 v15; // r8
  uintptr v16; // r1
  unsigned int v17; // r7
  unsigned int v18; // r0
  unsigned int v19; // r0
  unsigned int v20; // r7
  unsigned int v21; // r8
  unsigned int v22; // r0
  unsigned int v23; // r0
  uintptr v24; // r12
  unsigned int v25; // r6
  _BOOL4 v26; // r1
  uintptr v27; // r7
  uintptr v28; // r0
  _BOOL4 v29; // r3
  unsigned int v30; // r7
  unsigned int v31; // r9
  int v32; // r9
  unsigned int v33; // r9
  int v34; // r9
  _BOOL4 v35; // r7
  uintptr v36; // r6
  uintptr v37; // r0
  void *v38; // r0
  int v39; // r0
  interface__0 size; // [sp+4h] [bp-24h]
  interface__0 sizea; // [sp+4h] [bp-24h]
  void *dst; // [sp+10h] [bp-18h]
  int newcap; // [sp+18h] [bp-10h]
  uintptr lenmem; // [sp+1Ch] [bp-Ch]
  uintptr lenmema; // [sp+1Ch] [bp-Ch]
  void *p; // [sp+24h] [bp-4h]
  void *pa; // [sp+24h] [bp-4h]
  void *pb; // [sp+24h] [bp-4h]
  runtime_slice result; // [sp+40h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = newlenmem - num;
  if ( newlenmem < 0 )
  {
    sizea._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
    sizea.data = "6\r1";
    runtime_gopanic(sizea);
  }

  v8 = et->Size_;
  if ( !et->Size_ )
  {
    result.array = &internal_godebug_stderr;
    result.len = newlenmem;
    result.cap = newlenmem;
    return result;
  }

  v9 = oldCap;
  v10 = 2 * oldCap;
  if ( newlenmem > 2 * oldCap )
  {
    v10 = newlenmem;
  }

  else if ( oldCap >= 256 )
  {
    do
    {
      v9 += (v9 + 768) >> 2;
    }
    while ( newlenmem > (unsigned int)v9 );

    if ( v9 > 0 )
    {
      v10 = v9;
    }
    else
    {
      v10 = newlenmem;
    }
  }

  PtrBytes = et->PtrBytes;
  if ( v8 == 1 )
  {
    if ( v10 > 32760 )
    {
      if ( v10 < v10 + 8191 )
      {
        v10 = (v10 + 8191) & 0xFFFFE000;
      }
    }
    else
    {
      if ( PtrBytes && v10 > 128 )
      {
        v12 = v10 + 8;
      }
      else
      {
        v12 = v10;
      }

      if ( v12 > 1016 )
      {
        if ( (v12 - 897) >> 7 >= 249 )
        {
          runtime_panicIndexU();
        }

        v14 = runtime_size_to_class128[(v12 - 897) >> 7];
        if ( v14 >= 68 )
        {
          runtime_panicIndex();
        }

        v10 = runtime_class_to_size[v14] - (v12 - v10);
      }
      else
      {
        if ( (v12 + 7) >> 3 >= 129 )
        {
          runtime_panicIndexU();
        }

        v13 = runtime_size_to_class8[(v12 + 7) >> 3];
        if ( v13 >= 68 )
        {
          runtime_panicIndex();
        }

        v10 = runtime_class_to_size[v13] - (v12 - v10);
      }
    }

    v15 = 0;
    v16 = v10;
  }

  else if ( v8 == 4 )
  {
    v17 = 4 * v10;
    if ( 4 * v10 > 32760 )
    {
      if ( v17 + 8191 >= 4 * v10 )
      {
        v17 = (v17 + 8191) & 0xFFFFE000;
      }
    }
    else
    {
      if ( PtrBytes )
      {
        if ( v17 > 128 )
        {
          v17 += 8;
        }
      }

      if ( v17 > 1016 )
      {
        if ( (v17 - 897) >> 7 >= 249 )
        {
          runtime_panicIndexU();
        }

        v19 = runtime_size_to_class128[(v17 - 897) >> 7];
        if ( v19 >= 68 )
        {
          runtime_panicIndex();
        }

        v17 = runtime_class_to_size[v19] - (v17 - 4 * v10);
      }
      else
      {
        if ( (v17 + 7) >> 3 >= 129 )
        {
          runtime_panicIndexU();
        }

        v18 = runtime_size_to_class8[(v17 + 7) >> 3];
        if ( v18 >= 68 )
        {
          runtime_panicIndex();
        }

        v17 = runtime_class_to_size[v18] - (v17 - 4 * v10);
      }
    }

    v7 *= 4;
    v16 = v17 >> 2;
    v15 = v10 > 1073741823;
    v10 = v17;
  }

  else if ( ((v8 - 1) & v8) != 0 )
  {
    lenmem = v7 * v8;
    if ( (v8 | v10) >= 65536 )
    {
      v27 = et->Size_;
      runtime_udiv();
      v29 = v28 < v10;
      v8 = v27;
      v25 = v10 * v27;
      v26 = v29;
    }
    else
    {
      v25 = v10 * v8;
      v26 = 0;
    }

    if ( v25 <= 32760 )
    {
      if ( PtrBytes && v25 > 128 )
      {
        v30 = v25 + 8;
      }
      else
      {
        v30 = v25;
      }

      if ( v30 > 1016 )
      {
        if ( (v30 - 897) >> 7 >= 249 )
        {
          runtime_panicIndexU();
        }

        v33 = runtime_size_to_class128[(v30 - 897) >> 7];
        if ( v33 >= 68 )
        {
LABEL_xA144:
          runtime_panicIndex();
        }

        v34 = runtime_class_to_size[v33];
      }
      else
      {
        if ( (v30 + 7) >> 3 >= 129 )
        {
          runtime_panicIndexU();
        }

        v31 = runtime_size_to_class8[(v30 + 7) >> 3];
        if ( v31 >= 68 )
        {
          v39 = runtime_size_to_class8[(v30 + 7) >> 3];
          runtime_panicIndex();
        }

        v32 = runtime_class_to_size[v31];
      }
    }

    v35 = v26;
    v36 = v8;
    runtime_udiv();
    v10 = v36 * v37;
    v7 = lenmem;
    v16 = v37;
    v15 = v35;
  }
  else
  {
    v20 = __clz(__rbit32(v8)) & 0x1F;
    v21 = v10 << v20;
    v7 <<= v20;
    if ( v10 << v20 > 32760 )
    {
      if ( v21 + 8191 >= v10 << v20 )
      {
        v21 = (v21 + 8191) & 0xFFFFE000;
      }
    }
    else
    {
      if ( PtrBytes )
      {
        if ( v21 > 128 )
        {
          v21 += 8;
        }
      }

      if ( v21 > 1016 )
      {
        if ( (v21 - 897) >> 7 >= 249 )
        {
          runtime_panicIndexU();
        }

        v23 = runtime_size_to_class128[(v21 - 897) >> 7];
        if ( v23 >= 68 )
        {
          runtime_panicIndex();
        }

        v21 = runtime_class_to_size[v23] - (v21 - (v10 << v20));
      }
      else
      {
        if ( (v21 + 7) >> 3 >= 129 )
        {
          runtime_panicIndexU();
        }

        v22 = runtime_size_to_class8[(v21 + 7) >> 3];
        if ( v22 >= 68 )
        {
          runtime_panicIndex();
        }

        v21 = runtime_class_to_size[v22] - (v21 - (v10 << v20));
      }
    }

    v16 = v21 >> v20;
    v24 = v21 >> v20 << v20;
    v15 = v10 > 4294967295u >> v20;
    v10 = v24;
  }

  if ( v15 )
  {
    size._type = (internal_abi_Type *)&RTYPE_runtime_errorString;
    size.data = "6\r1";
    runtime_gopanic(size);
    goto LABEL_xA144;
  }

  lenmema = v7;
  newcap = v16;
  if ( PtrBytes )
  {
    dst = runtime_mallocgc(v10, et, 1);
    v38 = dst;
    if ( lenmema )
    {
      if ( runtime_writeBarrier.enabled )
      {
        p = dst;
        runtime_bulkBarrierPreWriteSrcOnly((uintptr)dst, (uintptr)oldPtr, lenmema - et->Size_ + et->PtrBytes, et);
        v38 = p;
      }
    }
  }
  else
  {
    pa = runtime_mallocgc(v10, nullptr, 0);
    runtime_memclrNoHeapPointers();
    v38 = pa;
  }

  pb = v38;
  runtime_memmove();
  result.array = pb;
  result.len = newlenmem;
  result.cap = newcap;
  return result;
}
