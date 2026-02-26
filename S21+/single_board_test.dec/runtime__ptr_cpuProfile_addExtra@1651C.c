// runtime.(*cpuProfile).addExtra
void __gostk runtime__ptr_cpuProfile_addExtra(runtime_cpuProfile *p)
{
  int v1; // r10
  int v2; // r1
  runtime_cpuProfile *v3; // r4
  int v4; // r0
  uintptr v5; // r6
  int lostExtra_high; // r1
  int lostAtomic_high; // r1
  _slice_uint64 hdr; // [sp+14h] [bp-48h]
  _slice_uint64 hdra; // [sp+14h] [bp-48h]
  _slice_uint64 hdrb; // [sp+14h] [bp-48h]
  _slice_uintptr stk; // [sp+20h] [bp-3Ch]
  _slice_uintptr stka; // [sp+20h] [bp-3Ch]
  _slice_uintptr stkb; // [sp+20h] [bp-3Ch]
  _DWORD v14[2]; // [sp+2Ch] [bp-30h] BYREF
  _DWORD v15[2]; // [sp+34h] [bp-28h] BYREF
  int i; // [sp+3Ch] [bp-20h]
  _DWORD v17[2]; // [sp+40h] [bp-1Ch] BYREF
  _DWORD v18[2]; // [sp+48h] [bp-14h] BYREF
  _DWORD v19[2]; // [sp+50h] [bp-Ch] BYREF
  uintptr *extra; // [sp+58h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v19[0] = 1;
  v19[1] = 0;
  v3 = p;
  v4 = 0;
  while ( v4 < v3->numExtra )
  {
    if ( (unsigned int)v4 >= 1000 )
    {
      runtime_panicIndex();
    }

    v5 = v3->extra[v4];
    if ( v5 + v4 > 1000 )
    {
      runtime_panicSliceAlen();
    }

    if ( v4 + 1 > v5 + v4 )
    {
      runtime_panicSliceB();
    }

    i = v4;
    extra = v3->extra;
    hdr.array = (uint64 *)v19;
    *(_QWORD *)&hdr.len = 4294967297LL;
    stk.array = (uintptr *)((char *)v3->extra + (((v4 - 999) >> 31) & (4 * (v4 + 1))));
    stk.len = v5 - 1;
    stk.cap = 999 - v4;
    runtime__ptr_profBuf_write(v3->log, nullptr, 0, hdr, stk);
    v4 = extra[i] + i;
    v3 = p;
  }

  v3->numExtra = 0;
  lostExtra_high = HIDWORD(v3->lostExtra);
  if ( lostExtra_high == 0 && LODWORD(v3->lostExtra) != 0 || lostExtra_high != 0 )
  {
    v18[0] = v3->lostExtra;
    v18[1] = lostExtra_high;
    v15[0] = &loc_59130;
    v15[1] = &loc_5910C;
    hdra.array = (uint64 *)v18;
    *(_QWORD *)&hdra.len = 4294967297LL;
    stka.array = v15;
    *(_QWORD *)&stka.len = 8589934594LL;
    runtime__ptr_profBuf_write(v3->log, nullptr, 0, hdra, stka);
    p->lostExtra = 0;
    v3 = p;
  }

  lostAtomic_high = HIDWORD(v3->lostAtomic);
  if ( lostAtomic_high == 0 && LODWORD(v3->lostAtomic) != 0 || lostAtomic_high != 0 )
  {
    v17[0] = v3->lostAtomic;
    v17[1] = lostAtomic_high;
    v14[0] = &loc_59178;
    v14[1] = &loc_590E8;
    hdrb.array = (uint64 *)v17;
    *(_QWORD *)&hdrb.len = 4294967297LL;
    stkb.array = v14;
    *(_QWORD *)&stkb.len = 8589934594LL;
    runtime__ptr_profBuf_write(v3->log, nullptr, 0, hdrb, stkb);
    p->lostAtomic = 0;
  }
}
