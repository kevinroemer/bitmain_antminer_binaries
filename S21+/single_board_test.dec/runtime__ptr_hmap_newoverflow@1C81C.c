// runtime.(*hmap).newoverflow
runtime_bmap *__gostk runtime__ptr_hmap_newoverflow(runtime_hmap *h, internal_abi_MapType *t, runtime_bmap *b)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  runtime_hmap *v6; // r0
  _ptr_runtime_mapextra extra; // r1
  _ptr_runtime_bmap v8; // r2
  int BucketSize; // r4
  runtime_bmap *nextOverflow; // r5
  uint8 *v11; // r2
  int v12; // r1
  int v13; // r1
  runtime_bmap *v14; // r1
  _ptr_runtime_mapextra v15; // r2
  char overflow; // t1
  _ptr_runtime_bmap v17; // r4
  runtime_bmap *v18; // r4
  runtime_bmap *v19; // r2
  internal_abi_MapType *v20; // r0
  runtime_bmap *v21; // r1
  runtime_hmap *v22; // r1
  runtime_mapextra *p_mapextra; // r1
  runtime_hmap *v24; // r0
  runtime_hmap *v25; // r0
  _ptr_runtime_mapextra v26; // r1
  char v27; // t1
  internal_abi_Type *v28; // r3
  _ptr__slice__ptr_runtime_bmap v29; // r1
  unsigned int cap; // r2
  unsigned int v31; // r3
  _ptr_runtime_bmap *array; // r4
  _ptr_runtime_bmap *v33; // r1
  int len; // r2
  _ptr_runtime_bmap **v35; // r3
  unsigned int v36; // r2
  uint8 *v37; // r0
  int v38; // r11
  internal_abi_Type *typ; // [sp+8h] [bp-28h]
  runtime_slice v40; // [sp+18h] [bp-18h]
  _DWORD *p_array; // [sp+2Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = h;
  extra = h->extra;
  if ( extra && (v8 = extra->nextOverflow) != nullptr )
  {
    BucketSize = t->BucketSize;
    nextOverflow = extra->nextOverflow;
    v11 = &v8->tophash[BucketSize - 4];
    if ( *(_DWORD *)v11 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v12 = *(_DWORD *)v11;
        runtime_gcWriteBarrier1();
        *v3 = v13;
      }

      v14 = nullptr;
      *(_DWORD *)v11 = 0;
      v15 = v6->extra;
      overflow = (char)v15->overflow;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v17 = v15->nextOverflow;
        runtime_gcWriteBarrier1();
        *v3 = v17;
      }

      v15->nextOverflow = v14;
    }
    else
    {
      v18 = (runtime_bmap *)((char *)nextOverflow + BucketSize);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v18;
        v3[1] = extra->nextOverflow;
      }

      extra->nextOverflow = v18;
    }
  }
  else
  {
    v19 = (runtime_bmap *)runtime_mallocgc(t->Bucket->Size_, t->Bucket, 1);
    v6 = h;
    nextOverflow = v19;
  }

  runtime__ptr_hmap_incrnoverflow(v6);
  v20 = t;
  if ( t->Bucket->PtrBytes )
  {
    v21 = nextOverflow;
  }
  else
  {
    v22 = h;
    if ( !h->extra )
    {
      p_mapextra = (runtime_mapextra *)runtime_newobject((internal_abi_Type *)&RTYPE_runtime_mapextra);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = p_mapextra;
        v24 = h;
        v3[1] = h->extra;
      }
      else
      {
        v24 = h;
      }

      v24->extra = p_mapextra;
      v20 = t;
      v22 = h;
    }

    if ( !v22->extra->overflow )
    {
      typ = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE__slice__ptr_runtime_bmap);
      v25 = h;
      v26 = h->extra;
      v27 = (char)v26->overflow;
      v28 = typ;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v28;
        v3[1] = v26->overflow;
      }

      v26->overflow = (_ptr__slice__ptr_runtime_bmap)v28;
      v22 = v25;
      v20 = t;
    }

    v29 = v22->extra->overflow;
    cap = v29->cap;
    v31 = v29->len + 1;
    array = v29->array;
    if ( cap < v31 )
    {
      p_array = &v29->array;
      v40 = runtime_growslice(array, v31, cap, 1, (internal_abi_Type *)&RTYPE__ptr_runtime_bmap);
      v33 = (_ptr_runtime_bmap *)v40.array;
      len = v40.len;
      v35 = (_ptr_runtime_bmap **)p_array;
      p_array[2] = v40.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v33;
        v3[1] = *v35;
      }

      *v35 = v33;
      v20 = t;
      array = v33;
      v29 = (_ptr__slice__ptr_runtime_bmap)v35;
      v31 = len;
    }

    v29->len = v31;
    v36 = v31 - 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v21 = nextOverflow;
      *v3 = nextOverflow;
      v3[1] = array[v36];
    }
    else
    {
      v21 = nextOverflow;
    }

    array[v36] = v21;
  }

  v37 = &b->tophash[v20->BucketSize - 4];
  v38 = (char)*v37;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v21;
    v3[1] = *(_DWORD *)v37;
  }

  *(_DWORD *)v37 = v21;
  return v21;
}
