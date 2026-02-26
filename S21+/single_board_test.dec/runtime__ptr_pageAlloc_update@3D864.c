// runtime.(*pageAlloc).update
void __gostk runtime__ptr_pageAlloc_update(runtime_pageAlloc *p, uintptr base, uintptr npages, bool contig, bool alloc)
{
  int v5; // r10
  int v6; // r1
  runtime_pageAlloc *v7; // r3
  int array_low; // r11
  uintptr v9; // r5
  uintptr v10; // r0
  runtime_pallocData *v11; // r2
  int v12; // r11
  runtime_pageAlloc *v13; // r5
  unsigned int cap; // r2
  unsigned int v15; // r8
  uintptr v16; // r9
  char *v17; // r2
  signed __int32 i; // r7
  unsigned __int64 *v19; // r1
  runtime_pallocData *v20; // r2
  int v21; // r11
  runtime_pageAlloc *v22; // r3
  uintptr v23; // r5
  uintptr v24; // r4
  int v25; // r0
  int j; // r1
  int v27; // r6
  uint v28; // r8
  uint logMaxPagesPerSum; // r6
  uint v30; // lr
  signed __int32 v31; // r1
  uintptr v32; // r2
  int v33; // lr
  int v34; // r2
  int v35; // r4
  int v36; // r5
  unsigned int v37; // r12
  unsigned int v38; // r7
  int v39; // r5
  unsigned int v40; // r0
  unsigned __int64 *array; // r1
  unsigned __int64 *v42; // r7
  int v43; // r1
  int v44; // r1
  int v45; // r1
  runtime_pallocData *v46; // r0
  int v47; // r11
  runtime_pallocData *v48; // r1
  int v49; // r11
  _slice_runtime_pallocSum b; // [sp+4h] [bp-60h]
  unsigned __int64 v51; // [sp+8h] [bp-5Ch]
  unsigned __int64 v52; // [sp+8h] [bp-5Ch]
  unsigned __int64 v53; // [sp+8h] [bp-5Ch]
  unsigned __int64 v54; // [sp+8h] [bp-5Ch]
  unsigned __int64 v55; // [sp+14h] [bp-50h]
  bool changed; // [sp+1Fh] [bp-45h]
  unsigned int x_low4; // [sp+20h] [bp-44h]
  int v58; // [sp+24h] [bp-40h]
  unsigned int v59; // [sp+28h] [bp-3Ch]
  uintptr len; // [sp+2Ch] [bp-38h]
  uint logMaxPages; // [sp+30h] [bp-34h]
  uint logEntriesPerBlock; // [sp+34h] [bp-30h]
  uintptr limit; // [sp+38h] [bp-2Ch]
  int l; // [sp+3Ch] [bp-28h]
  unsigned int v65; // [sp+40h] [bp-24h]
  int hi; // [sp+44h] [bp-20h]
  uintptr v67; // [sp+48h] [bp-1Ch]
  unsigned int ec; // [sp+4Ch] [bp-18h]
  uintptr c; // [sp+50h] [bp-14h]
  signed __int32 v70; // [sp+54h] [bp-10h]
  unsigned __int64 *summary_array_0; // [sp+5Ch] [bp-8h]
  unsigned __int64 *summary_array; // [sp+60h] [bp-4h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = p;
  array_low = SLOBYTE(p->summary[0].array);
  v9 = base + (npages << 13) - 1;
  limit = v9;
  v10 = base >> 22;
  c = base >> 22;
  if ( v9 >> 22 != base >> 22 )
  {
    if ( contig )
    {
      ec = v9 >> 22;
      summary_array = p->summary[3].array;
      len = p->summary[3].len;
      v11 = (runtime_pallocData *)p->chunks[0];
      v12 = SLOBYTE(v11->pallocBits[0]);
      v51 = runtime__ptr_pallocBits_summarize((runtime_pallocBits *)&v11[v10]);
      if ( len <= base >> 22 )
      {
        runtime_panicIndexU();
      }

      summary_array[c] = v51;
      v13 = p;
      cap = p->summary[3].cap;
      if ( cap < limit >> 22 )
      {
        runtime_panicSliceAcapU();
      }

      if ( c + 1 > limit >> 22 )
      {
        runtime_panicSliceBU();
      }

      v15 = ec;
      v16 = ec - (base >> 22);
      v17 = (char *)p->summary[3].array + (((int)(1 - (cap - (base >> 22))) >> 31) & (8 * (c + 1)));
      if ( alloc )
      {
        if ( v16 != 1 )
        {
          runtime_memclrNoHeapPointers();
          v13 = p;
          v15 = ec;
        }
      }
      else
      {
        for ( i = 0; i < (int)(v16 - 1); ++i )
        {
          *(_DWORD *)&v17[8 * i] = 134218240;
          *(_DWORD *)&v17[8 * i + 4] = 8192;
        }
      }

      v46 = (runtime_pallocData *)v13->chunks[0];
      v47 = SLOBYTE(v46->pallocBits[0]);
      v53 = runtime__ptr_pallocBits_summarize((runtime_pallocBits *)&v46[v15]);
      if ( len <= limit >> 22 )
      {
        runtime_panicIndexU();
      }

      summary_array[ec] = v53;
    }
    else
    {
      v59 = p->summary[3].len;
      summary_array_0 = p->summary[3].array;
      while ( v10 <= v9 >> 22 )
      {
        if ( v10 >= 1024 )
        {
          runtime_panicIndexU();
        }

        v67 = v10;
        v48 = (runtime_pallocData *)v7->chunks[0];
        v49 = SLOBYTE(v48->pallocBits[0]);
        v54 = runtime__ptr_pallocBits_summarize((runtime_pallocBits *)&v48[v10]);
        if ( v67 >= v59 )
        {
          runtime_panicIndexU();
        }

        summary_array_0[v67] = v54;
        v10 = v67 + 1;
        v7 = p;
        v9 = limit;
      }
    }

    v22 = p;
    v23 = base;

LABEL_xA44:
    v24 = limit;
    v25 = 2;
    for ( j = 1; v25 >= 0 && j; j = v34 )
    {
      v27 = v25 + 1;
      if ( (unsigned int)(v25 + 1) >= 4 )
      {
        runtime_panicIndex();
      }

      v28 = runtime_levelBits[v27];
      logMaxPagesPerSum = runtime_levelLogPages[v27];
      if ( (unsigned int)v25 >= 4 )
      {
        runtime_panicIndex();
      }

      l = v25;
      logEntriesPerBlock = v28;
      logMaxPages = logMaxPagesPerSum;
      v30 = runtime_levelShift[v25];
      v31 = v23 >> v30;
      v32 = v24 >> v30;
      if ( v30 >= 256 )
      {
        v32 = 0;
        v31 = 0;
      }

      v33 = v32 + 1;
      hi = v32 + 1;
      v34 = 0;
      while ( v31 < v33 )
      {
        v35 = v25;
        v36 = 12 * v25 + 12;
        v37 = *(int *)((char *)&v22->summary[0].cap + v36);
        v38 = (v31 + 1) << v28;
        v39 = *(int *)((char *)&v22->summary[0].array + v36);
        v40 = v31 << v28;
        if ( v28 >= 256 )
        {
          v38 = 0;
        }

        if ( v38 > v37 )
        {
          runtime_panicSliceAcap();
        }

        if ( v28 >= 256 )
        {
          v40 = 0;
        }

        if ( v38 < v40 )
        {
          runtime_panicSliceB();
        }

        v65 = v31;
        v70 = v31 + 1;
        changed = v34;
        b.array = (unsigned __int64 *)(v39 + (((int)(v40 - v37) >> 31) & (8 * v40)));
        b.len = v38 - v40;
        b.cap = v37 - v40;
        v55 = runtime_mergeSummaries(b, logMaxPagesPerSum);
        array = p->summary[v35].array;
        if ( v65 >= p->summary[v35].len )
        {
          v44 = p->summary[v35].len;
          runtime_panicIndex();
        }

        v42 = &array[v65];
        if ( *((_DWORD *)v42 + 1) != HIDWORD(v55) || *(_DWORD *)v42 != (_DWORD)v55 )
        {
          LODWORD(array[v65]) = v55;
          *((_DWORD *)v42 + 1) = HIDWORD(v55);
          v43 = 1;
        }
        else
        {
          v43 = changed;
        }

        v33 = hi;
        v28 = logEntriesPerBlock;
        logMaxPagesPerSum = logMaxPages;
        v25 = l;
        v22 = p;
        v24 = limit;
        v23 = base;
        v34 = v43;
        v31 = v70;
      }

      --v25;
    }

    return;
  }

  if ( p->summary[3].len <= base >> 22 )
  {
    runtime_panicIndexU();
  }

  v19 = p->summary[3].array;
  x_low4 = v19[v10];
  v58 = HIDWORD(v19[v10]);
  v20 = (runtime_pallocData *)p->chunks[0];
  v21 = SLOBYTE(v20->pallocBits[0]);
  v52 = runtime__ptr_pallocBits_summarize((runtime_pallocBits *)&v20[v10]);
  if ( HIDWORD(v52) != v58 || x_low4 != (_DWORD)v52 )
  {
    v22 = p;
    v23 = base;
    if ( p->summary[3].len <= base >> 22 )
    {
      v45 = p->summary[3].len;
      runtime_panicIndexU();
    }

    p->summary[3].array[c] = v52;
    goto LABEL_xA44;
  }
}
