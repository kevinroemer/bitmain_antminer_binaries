// runtime.greyobject
void __gostk runtime_greyobject(
        uintptr obj,
        uintptr base,
        uintptr off,
        runtime_mspan_0 *span,
        runtime_gcWork *gcw,
        uintptr objIndex)
{
  int v6; // r10
  int v7; // r1
  runtime_gcBits *gcmarkBits; // r3
  int x; // r11
  char v10; // r5
  uint8 *p_x; // r3
  runtime_gcBits *allocBits; // r1
  int v13; // r11
  runtime_mspan_0 *v14; // r2
  uintptr startAddr; // r3
  char v16; // t1
  int v17; // r5
  __int16 v18; // r6
  runtime_heapArena *v19; // r3
  int v20; // r11
  int v21; // r4
  uint8 *v22; // r3
  int bytesMarked; // r1
  int bytesMarked_high; // r3
  uintptr elemsize; // r2
  _ptr_runtime_workbuf wbuf1; // r3
  unsigned int nobj; // r0
  string addr; // [sp+4h] [bp-1Ch]
  string addra; // [sp+4h] [bp-1Ch]
  string addrb; // [sp+4h] [bp-1Ch]
  string addrc; // [sp+4h] [bp-1Ch]
  runtime_markBits v32; // [sp+10h] [bp-10h]

  v7 = *(_DWORD *)(v6 + 8);
  if ( (obj & 3) != 0 )
  {
LABEL_x30014:
    addrc.str = (uint8 *)"greyobject: obj not pointer-aligned";
    addrc.len = 35;
    runtime_throw(addrc);
  }

  gcmarkBits = span->gcmarkBits;
  x = (char)gcmarkBits->x;
  v10 = objIndex & 7;
  p_x = &gcmarkBits[objIndex >> 3].x;
  if ( runtime_useCheckmark )
  {
    v32.bytep = p_x;
    v32.mask = 1 << (objIndex & 7);
    v32.index = objIndex;
    if ( runtime_setCheckmark(obj, base, off, v32) )
    {
      return;
    }

    goto LABEL_x2FEBC;
  }

  if ( runtime_debug.gccheckmark > 0 && objIndex >= span->freeIndexForScan )
  {
    allocBits = span->allocBits;
    v13 = (char)allocBits->x;
    if ( (allocBits[objIndex >> 3].x & (unsigned __int8)(1 << v10)) == 0 )
    {
      runtime_printlock();
      addr.str = (uint8 *)"runtime: marking free object ";
      addr.len = 29;
      runtime_printstring(addr);
      runtime_printhex(obj);
      addra.str = (uint8 *)" found at *(";
      addra.len = 12;
      runtime_printstring(addra);
      runtime_printhex(base);
      runtime_printstring((string)(*(unsigned int *)asc_30050 | 0x100000000LL));
      runtime_printhex(off);
      runtime_printstring((string)(*(unsigned int *)"?\x89" | 0x200000000LL));
      runtime_printunlock();
      runtime_gcDumpObject((string)(*(unsigned int *)"\a\x8C0" | 0x400000000LL), base, off);
      runtime_gcDumpObject((string)(*(unsigned int *)"8\x8A0" | 0x300000000LL), obj, 4294967295u);
      *(_BYTE *)(*(_DWORD *)(v6 + 24) + 178) = 2;
      addrb.str = (uint8 *)"marking free object";
      addrb.len = 19;
      runtime_throw(addrb);
      goto LABEL_x30014;
    }
  }

  if ( (*p_x & (unsigned __int8)(1 << v10)) != 0 )
  {
    return;
  }

  internal_runtime_atomic_Or8(p_x, 1 << (objIndex & 7));
  v14 = span;
  startAddr = span->startAddr;
  v16 = *(_BYTE *)runtime_mheap_.arenas[0];
  v17 = BYTE2(startAddr) & 0x3F;
  v18 = (unsigned __int16)startAddr >> 13;
  v19 = (*runtime_mheap_.arenas[0])[startAddr >> 22];
  v20 = SLOBYTE(v19->spans[0]);
  v19 = (runtime_heapArena *)((char *)v19 + 2112);
  v21 = (unsigned __int8)(*((_BYTE *)v19->spans + v17) & (1 << v18));
  v22 = (uint8 *)v19 + v17;
  if ( !v21 )
  {
    internal_runtime_atomic_Or8(v22, 1 << v18);
    v14 = span;
  }

  if ( (v14->spanclass & 1) != 0 )
  {
    bytesMarked = gcw->bytesMarked;
    bytesMarked_high = HIDWORD(gcw->bytesMarked);
    elemsize = v14->elemsize;
    LODWORD(gcw->bytesMarked) = bytesMarked + elemsize;
    HIDWORD(gcw->bytesMarked) = __CFADD__(bytesMarked, elemsize) + bytesMarked_high;
    return;
  }

LABEL_x2FEBC:
  wbuf1 = gcw->wbuf1;
  if ( !gcw->wbuf1 || (nobj = wbuf1->workbufhdr.nobj, nobj == 508) )
  {
    runtime__ptr_gcWork_put(gcw, obj);
  }
  else
  {
    if ( nobj >= 508 )
    {
      runtime_panicIndex();
    }

    wbuf1->obj[nobj] = obj;
    ++wbuf1->workbufhdr.nobj;
  }
}
