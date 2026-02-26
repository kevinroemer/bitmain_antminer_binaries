// runtime.doInit1
// local variable allocation has failed, the output may be wrong!
void __gostk runtime_doInit1(runtime_initTask *t)
{
  int v1; // r10
  int v2; // r1
  runtime_initTask *v3; // r2
  unsigned int v4; // r3
  unsigned int v5; // r1
  uint32 j; // r4
  string v7; // kr00_8
  uint8 *v8; // r1
  string v9; // kr08_8
  string v10; // kr10_8
  uint64 v11; // r0
  unsigned int v12; // r2
  __int64 v13; // kr20_8
  unsigned int v14; // r5
  unsigned int v15; // r8
  string v16; // kr30_8
  uint64 v17; // r0
  unsigned int v18; // r2
  __int64 v19; // kr40_8
  unsigned int v20; // r5
  unsigned int v21; // r7
  string v22; // kr50_8
  __int64 pc; // [sp+4h] [bp-11Ch]
  string pca; // [sp+4h] [bp-11Ch]
  _slice_uint8 pcb; // [sp+4h] [bp-11Ch]
  string pcc; // [sp+4h] [bp-11Ch]
  _slice_uint8 pcd; // [sp+4h] [bp-11Ch]
  string pce; // [sp+4h] [bp-11Ch]
  string pcf; // [sp+4h] [bp-11Ch]
  string pcg; // [sp+4h] [bp-11Ch]
  string pch; // [sp+4h] [bp-11Ch]
  string pci; // [sp+4h] [bp-11Ch]
  runtime_funcInfo_1 v33; // [sp+8h] [bp-118h]
  _slice_uint8 ptr; // [sp+18h] [bp-108h]
  _slice_uint8 ptra; // [sp+18h] [bp-108h]
  uint8 v36[23]; // [sp+24h] [bp-FCh] BYREF
  uint8 v37[129]; // [sp+3Bh] [bp-E5h] BYREF
  __int64 end_low4; // [sp+BCh] [bp-64h] OVERLAPPED
  int64 start; // [sp+C4h] [bp-5Ch]
  __int32 len; // [sp+CCh] [bp-54h]
  uint32 i; // [sp+D0h] [bp-50h]
  runtime_tracestat before; // [sp+D4h] [bp-4Ch] BYREF
  runtime_tracestat after; // [sp+F0h] [bp-30h]
  __int32 v44; // [sp+10Ch] [bp-14h]
  uint8 *pkg_str; // [sp+110h] [bp-10h]
  void *p; // [sp+114h] [bp-Ch]
  void *firstFunc; // [sp+118h] [bp-8h]
  string s; // [sp+11Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( t->state == 1 )
  {
LABEL_xE358:
    pci.str = (uint8 *)"recursive call during initialization - linker skew";
    pci.len = 50;
    runtime_throw(pci);
  }

  if ( t->state == 2 )
  {
    return;
  }

  t->state = 1;
  ((void (__fastcall *)(_DWORD, runtime_tracestat *))loc_8ECB4)(0, &before);
  if ( runtime_inittrace.active )
  {
    runtime_nanotime1();
    LODWORD(start) = pc;
    ((void (*)(void))loc_8F09C)();
    v3 = t;
    v5 = pc;
  }
  else
  {
    v4 = 0;
    v5 = 0;
  }

  if ( !v3->nfns )
  {
    pch.str = (uint8 *)"inittask with no functions";
    pch.len = 26;
    runtime_throw(pch);
    goto LABEL_xE358;
  }

  start = __PAIR64__(v4, v5);
  firstFunc = &v3[1];
  for ( j = 0; j < v3->nfns; ++j )
  {
    i = j + 1;
    p = (char *)firstFunc + 4 * j;
    (*(void (**)(void))p)();
    v3 = t;
  }

  if ( runtime_inittrace.active )
  {
    runtime_nanotime1();
    end_low4 = pc;
    ((void (*)(void))loc_8F09C)();
    v33 = runtime_findfunc(*(_DWORD *)firstFunc);
    v7 = runtime_funcpkgpath(v33);
    len = v7.len;
    pkg_str = v7.str;
    v8 = v36;
    do
    {
      *v8++ = 0;
    }
    while ( (int)v8 <= (int)v37 );

    runtime_printlock();
    pca.str = (uint8 *)"init ";
    pca.len = 5;
    runtime_printstring(pca);
    runtime_printstring((string)__PAIR64__(len, (unsigned int)pkg_str));
    runtime_printstring((string)(*(unsigned int *)"A\x89" | 0x200000000LL));
    runtime_printunlock();
    pcb.array = v36;
    *(_QWORD *)&pcb.len = 103079215128LL;
    ptr = runtime_fmtNSAsMS(pcb, start - runtime_runtimeInitTime);
    v9 = runtime_slicebytetostring((runtime_tmpBuf *)&v37[97], ptr.array, ptr.len);
    v44 = v9.len;
    s.str = v9.str;
    runtime_printlock();
    runtime_printstring((string)__PAIR64__(v44, (unsigned int)s.str));
    pcc.str = (uint8 *)" ms, ";
    pcc.len = 5;
    runtime_printstring(pcc);
    runtime_printunlock();
    pcd.array = v36;
    *(_QWORD *)&pcd.len = 103079215128LL;
    ptra = runtime_fmtNSAsMS(pcd, end_low4 - start);
    v10 = runtime_slicebytetostring((runtime_tmpBuf *)&v37[65], ptra.array, ptra.len);
    v44 = v10.len;
    s.str = v10.str;
    runtime_printlock();
    runtime_printstring((string)__PAIR64__(v44, (unsigned int)s.str));
    pce.str = (uint8 *)" ms clock, ";
    pce.len = 11;
    runtime_printstring(pce);
    runtime_printunlock();
    v11 = after.bytes - before.bytes;
    v12 = 23;
    while ( HIDWORD(v11) == 0 && (unsigned int)v11 >= 10 || HIDWORD(v11) != 0 )
    {
      v13 = 429496729LL * (HIDWORD(v11) % 10);
      v14 = v13 + (unsigned int)v11 / 10;
      v15 = v14 + ((unsigned int)v11 % 10 + 6 * (HIDWORD(v11) % 10)) / 10;
      if ( v12 >= 24 )
      {
        runtime_panicIndex();
      }

      v36[v12] = v11 - 10 * v15 + 48;
      HIDWORD(v11) = (__PAIR64__(
                        HIDWORD(v11) / 10 + 1 + __CFADD__((_DWORD)v13, (unsigned int)v11 / 10) + HIDWORD(v13),
                        v14)
                    + ((unsigned int)v11 % 10 + 6 * (HIDWORD(v11) % 10)) / 10) >> 32;
      --v12;
      LODWORD(v11) = v15;
    }

    if ( v12 >= 24 )
    {
      runtime_panicIndex();
    }

    v36[v12] = v11 + 48;
    v16 = runtime_slicebytetostring((runtime_tmpBuf *)&v37[33], &v36[v12 & ((int)(v12 - 24) >> 31)], 24 - v12);
    v44 = v16.len;
    s.str = v16.str;
    runtime_printlock();
    runtime_printstring((string)__PAIR64__(v44, (unsigned int)s.str));
    pcf.str = (uint8 *)" bytes, ";
    pcf.len = 8;
    runtime_printstring(pcf);
    runtime_printunlock();
    v17 = after.allocs - before.allocs;
    v18 = 23;
    while ( (unsigned int)v17 >= 10 && HIDWORD(v17) == 0 || HIDWORD(v17) != 0 )
    {
      v19 = 429496729LL * (HIDWORD(v17) % 10);
      v20 = v19 + (unsigned int)v17 / 10;
      v21 = v20 + ((unsigned int)v17 % 10 + 6 * (HIDWORD(v17) % 10)) / 10;
      if ( v18 >= 24 )
      {
        runtime_panicIndex();
      }

      v36[v18] = v17 - 10 * v21 + 48;
      HIDWORD(v17) = (__PAIR64__(
                        HIDWORD(v17) / 10 + 1 + __CFADD__((_DWORD)v19, (unsigned int)v17 / 10) + HIDWORD(v19),
                        v20)
                    + ((unsigned int)v17 % 10 + 6 * (HIDWORD(v17) % 10)) / 10) >> 32;
      --v18;
      LODWORD(v17) = v21;
    }

    if ( v18 >= 24 )
    {
      runtime_panicIndex();
    }

    v36[v18] = v17 + 48;
    v22 = runtime_slicebytetostring((runtime_tmpBuf *)&v37[1], &v36[v18 & ((int)(v18 - 24) >> 31)], 24 - v18);
    v44 = v22.len;
    s.str = v22.str;
    runtime_printlock();
    runtime_printstring((string)__PAIR64__(v44, (unsigned int)s.str));
    pcg.str = (uint8 *)" allocs";
    pcg.len = 7;
    runtime_printstring(pcg);
    runtime_printunlock();
    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
    v3 = t;
  }

  v3->state = 2;
}
