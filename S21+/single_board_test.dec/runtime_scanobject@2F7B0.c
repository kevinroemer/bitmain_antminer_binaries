// runtime.scanobject
// local variable allocation has failed, the output may be wrong!
void __gostk runtime_scanobject(uintptr b, runtime_gcWork *gcw)
{
  int v2; // r10
  int v3; // r1
  char v4; // t1
  uintptr v5; // r3
  runtime_heapArena *v6; // r2
  int v7; // r11
  runtime_mspan_0 *v8; // r2
  unsigned int elemsize; // r4
  uintptr v10; // r4
  runtime_gcWork *v11; // r5
  __int64 v12; // r0
  unsigned __int64 v13; // r2
  unsigned int v14; // r4
  uintptr v15; // r5
  uintptr i; // r6
  uintptr *r1; // r7
  unsigned int v18; // r7
  uintptr *v19; // r6
  uintptr v20; // r7
  uintptr v21; // r6
  int bytesMarked; // r1
  int bytesMarked_high; // r2
  int heapScanWork; // r1
  int heapScanWork_high; // r2
  uintptr startAddr; // r1
  unsigned int v27; // r0
  _ptr_runtime_workbuf wbuf1; // r6
  unsigned int nobj; // r0
  runtime_typePointers tp; // [sp+4h] [bp-4Ch]
  string tpb; // [sp+4h] [bp-4Ch]
  string tpc; // [sp+4h] [bp-4Ch]
  runtime_typePointers tp_8; // [sp+Ch] [bp-44h]
  retval_85BB0 tp_12; // [sp+10h] [bp-40h]
  retval_1F9D8 v35; // [sp+18h] [bp-38h]
  runtime_typePointers v36; // [sp+1Ch] [bp-34h]
  runtime_mspan_0 *s; // [sp+2Ch] [bp-24h]
  unsigned int v38; // [sp+30h] [bp-20h]
  __int64 v39; // [sp+34h] [bp-1Ch]
  uintptr na; // [sp+44h] [bp-Ch]
  uintptr n; // [sp+44h] [bp-Ch]
  uintptr nb; // [sp+44h] [bp-Ch]
  unsigned int v43; // [sp+4Ch] [bp-4h]
  runtime_typePointers tpa; // 0:^4.16

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_BYTE *)runtime_mheap_.arenas[0];
  v5 = b;
  v6 = (*runtime_mheap_.arenas[0])[b >> 22];
  v7 = SLOBYTE(v6->spans[0]);
  v8 = v6->spans[(b >> 13) & 0x1FF];
  elemsize = v8->elemsize;
  if ( !elemsize )
  {
LABEL_xFACC:
    tpc.str = (uint8 *)"scanobject n == 0";
    tpc.len = 17;
    runtime_throw(tpc);
  }

  if ( (v8->spanclass & 1) != 0 )
  {
    tpb.str = (uint8 *)"scanobject of a noscan object";
    tpb.len = 29;
    runtime_throw(tpb);
    goto LABEL_xFACC;
  }

  if ( elemsize <= 131072 )
  {
    na = v8->elemsize;
    tp_8 = runtime__ptr_mspan_typePointersOfUnchecked(v8, b);
    v12 = *(_QWORD *)&tp_8.elem;
    v13 = *(_QWORD *)&tp_8.mask;
    v14 = na;
  }
  else
  {
    if ( b == v8->startAddr )
    {
      s = v8;
      v10 = b + 131072;
      v11 = gcw;
      while ( v10 < v8->elemsize + v8->startAddr )
      {
        wbuf1 = v11->wbuf1;
        if ( !v11->wbuf1 || (nobj = wbuf1->workbufhdr.nobj, nobj == 508) )
        {
          runtime__ptr_gcWork_put(v11, v10);
          v8 = s;
          v5 = b;
          v11 = gcw;
        }
        else
        {
          if ( nobj >= 508 )
          {
            runtime_panicIndex();
          }

          wbuf1->obj[nobj] = v10;
          ++wbuf1->workbufhdr.nobj;
        }

        v10 += 131072;
      }
    }

    startAddr = v8->startAddr;
    v27 = v8->elemsize + startAddr - v5;
    if ( v27 > 131072 )
    {
      v27 = 131072;
    }

    nb = v27;
    tpa = runtime__ptr_mspan_typePointersOfUnchecked(v8, startAddr);
    v36 = runtime_typePointers_fastForward(tpa, b - tpa.addr, nb + b);
    v12 = *(_QWORD *)&v36.elem;
    v13 = *(_QWORD *)&v36.mask;
    v14 = nb;
  }

  n = v14;
  v15 = b;
  for ( i = 0; ; i = v21 + 4 )
  {
    if ( (_DWORD)v13 )
    {
      v18 = __clz(__rbit32(v13));
      LODWORD(v13) = v13 ^ (1 << (v18 & 0x1F));
      r1 = (uintptr *)(HIDWORD(v12) + 4 * v18);
    }
    else
    {
      r1 = nullptr;
    }

    if ( !r1 )
    {
      break;
    }

LABEL_xF8E0:
    v19 = r1;
    v20 = *r1;
    v21 = (uintptr)v19 - v15;
    if ( v20 )
    {
      if ( v14 <= v20 - v15 )
      {
        v39 = v12;
        v43 = HIDWORD(v13);
        v38 = v13;
        tp_12 = runtime_findObject(v20, v15, v21);
        if ( tp_12.base )
        {
          runtime_greyobject(tp_12.base, b, v21, tp_12.s, gcw, tp_12.objIndex);
        }

        v12 = v39;
        v13 = __PAIR64__(v43, v38);
        v14 = n;
        v15 = b;
      }
    }
  }

  *(_QWORD *)&tp.elem = v12;
  *(_QWORD *)&tp.mask = v13;
  v35 = runtime_typePointers_next(tp, v15 + v14);
  if ( v35._r1 )
  {
    v13 = *(_QWORD *)&v35._r0.mask;
    v15 = b;
    r1 = (uintptr *)v35._r1;
    v12 = *(_QWORD *)&v35._r0.elem;
    v14 = n;
    goto LABEL_xF8E0;
  }

  bytesMarked = gcw->bytesMarked;
  bytesMarked_high = HIDWORD(gcw->bytesMarked);
  LODWORD(gcw->bytesMarked) = bytesMarked + n;
  HIDWORD(gcw->bytesMarked) = __CFADD__(bytesMarked, n) + bytesMarked_high;
  heapScanWork = gcw->heapScanWork;
  heapScanWork_high = HIDWORD(gcw->heapScanWork);
  LODWORD(gcw->heapScanWork) = heapScanWork + i;
  HIDWORD(gcw->heapScanWork) = __CFADD__(heapScanWork, i) + heapScanWork_high;
}
