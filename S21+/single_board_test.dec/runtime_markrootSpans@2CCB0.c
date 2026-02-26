// runtime.markrootSpans
void __gostk runtime_markrootSpans(runtime_gcWork *gcw, int shard)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r0
  char v5; // t1
  char v6; // t1
  int k; // r3
  uint8 v8; // r0
  unsigned int m; // r1
  unsigned int v10; // r4
  int next_low; // r11
  unsigned int v12; // r0
  runtime_mutex_1 *v13; // r0
  uint32 sweepgen; // r1
  runtime_mspan_0 *v15; // r0
  runtime_specialWeakHandle *n; // r1
  int kind; // r2
  uintptr elemsize; // r2
  int offset; // r3
  runtime_specialWeakHandle *v20; // r4
  runtime_mspan_0 *v21; // r5
  uintptr v22; // r0
  uintptr v23; // r6
  int v24; // r0
  int v25; // r3
  string l; // [sp+4h] [bp-3Ch]
  string la; // [sp+4h] [bp-3Ch]
  string lb; // [sp+4h] [bp-3Ch]
  string lc; // [sp+4h] [bp-3Ch]
  uint8 n0; // [sp+8h] [bp-38h]
  uint8 specials; // [sp+1Bh] [bp-25h]
  runtime_specialWeakHandle *spw; // [sp+1Ch] [bp-24h]
  uint32 sg; // [sp+20h] [bp-20h]
  runtime_mspan_0 *s; // [sp+24h] [bp-1Ch]
  uint j; // [sp+28h] [bp-18h]
  int i; // [sp+2Ch] [bp-14h]
  runtime_heapArena *ha; // [sp+30h] [bp-10h]
  uint32 v; // [sp+34h] [bp-Ch]
  unsigned int va; // [sp+34h] [bp-Ch]
  runtime_mutex_1 *v40; // [sp+3Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (unsigned int)shard >= runtime_mheap_.markArenas.len )
  {
    runtime_panicIndex();
  }

  v4 = runtime_mheap_.markArenas.array[shard];
  if ( v4 >= 1024 )
  {
    runtime_panicIndexU();
  }

  v5 = *(_BYTE *)runtime_mheap_.arenas[0];
  ha = (*runtime_mheap_.arenas[0])[v4];
  v6 = (char)ha->spans[0];
  sg = runtime_mheap_.sweepgen;
  for ( k = 0; k < 64; k = i + 1 )
  {
    i = k;
    internal_runtime_atomic_Load8();
    v8 = n0;
    if ( n0 )
    {
      specials = n0;
      for ( m = 0; m < 8; ++m )
      {
        if ( (v8 & (unsigned __int8)(1 << m)) != 0 )
        {
          v10 = m + 8 * i;
          if ( v10 >= 512 )
          {
            goto LABEL_xCFE4;
          }

          j = m;
          s = ha->spans[v10];
          next_low = SLOBYTE(s->next);
          internal_runtime_atomic_Load8();
          v12 = n0;
          if ( n0 != 1 )
          {
            goto LABEL_xCF98;
          }

          if ( runtime_useCheckmark )
          {
            v13 = (runtime_mutex_1 *)s;
          }
          else
          {
            v13 = (runtime_mutex_1 *)s;
            sweepgen = s->sweepgen;
            if ( sweepgen != sg && sweepgen != sg + 3 )
            {
              v = s->sweepgen;
              runtime_printlock();
              l.str = (uint8 *)"sweep ";
              l.len = 6;
              runtime_printstring(l);
              runtime_printuint(v);
              runtime_printsp();
              runtime_printuint(sg);
              runtime_printnl();
              runtime_printunlock();
              la.str = (uint8 *)"gc: unswept span";
              la.len = 16;
              runtime_throw(la);

LABEL_xCF98:
              va = v12;
              runtime_printlock();
              lb.str = (uint8 *)"s.state = ";
              lb.len = 10;
              runtime_printstring(lb);
              runtime_printuint(va);
              runtime_printnl();
              runtime_printunlock();
              lc.str = (uint8 *)"non in-use span found with specials bit set";
              lc.len = 43;
              runtime_throw(lc);

LABEL_xCFE4:
              runtime_panicIndexU();
            }
          }

          v40 = v13 + 19;
          runtime_lock2(v13 + 19);
          v15 = s;
          for ( n = (runtime_specialWeakHandle *)s->specials; n; n = (runtime_specialWeakHandle *)n->special.next )
          {
            spw = n;
            kind = n->special.kind;
            if ( kind == 1 )
            {
              elemsize = v15->elemsize;
              if ( !elemsize )
              {
                runtime_panicdivide();
              }

              offset = n->special.offset;
              v20 = n;
              v21 = v15;
              v22 = v15->elemsize;
              v23 = elemsize;
              runtime_udiv();
              v25 = v21->startAddr + v23 * v24;
              if ( (v21->spanclass & 1) == 0 )
              {
                runtime_scanobject(v21->startAddr + v23 * v24, gcw);
                v20 = spw;
              }

              runtime_scanblock((uintptr)&v20->handle, 4u, runtime_oneptrmask, gcw, nullptr);
              v15 = s;
              n = spw;
            }

            else if ( kind == 2 )
            {
              runtime_scanblock((uintptr)&n->handle, 4u, runtime_oneptrmask, gcw, nullptr);
              v15 = s;
              n = spw;
            }
          }

          runtime_unlock2(v40);
          v8 = specials;
          m = j;
        }
      }
    }
  }
}
