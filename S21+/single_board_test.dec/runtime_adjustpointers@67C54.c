// runtime.adjustpointers
void __gostk runtime_adjustpointers(
        void *scanp,
        runtime_bitvector *bv,
        runtime_adjustinfo *adjinfo,
        runtime_funcInfo_1 f)
{
  int v4; // r10
  int v5; // r1
  void *v6; // r0
  _DWORD *v7; // r1
  uintptr sghi; // r3
  uintptr lo; // r4
  uintptr hi; // r5
  uintptr v11; // r2
  runtime_bitvector *v12; // r6
  unsigned __int32 n; // r7
  runtime__func *func; // r8
  unsigned __int32 j; // r9
  unsigned int k; // r12
  unsigned __int32 v17; // lr
  uintptr v18; // r7
  string md; // [sp+4h] [bp-44h]
  string mda; // [sp+4h] [bp-44h]
  string v21; // [sp+Ch] [bp-3Ch]
  char v22; // [sp+10h] [bp-38h]
  uint8 b; // [sp+17h] [bp-31h]
  uintptr p; // [sp+1Ch] [bp-2Ch]
  uintptr minp; // [sp+20h] [bp-28h]
  uintptr maxp; // [sp+24h] [bp-24h]
  uintptr i; // [sp+28h] [bp-20h]
  uintptr delta; // [sp+2Ch] [bp-1Ch]
  unsigned __int32 v29; // [sp+30h] [bp-18h]
  uintptr num; // [sp+34h] [bp-14h]
  uintptr v31; // [sp+38h] [bp-10h]
  char *s_4; // [sp+44h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = scanp;
  v7 = scanp;
  sghi = adjinfo->sghi;
  v31 = sghi;
  lo = adjinfo->old.lo;
  minp = adjinfo->old.lo;
  hi = adjinfo->old.hi;
  maxp = hi;
  v11 = adjinfo->delta;
  delta = v11;
  v12 = bv;
  n = bv->n;
  num = bv->n;
  func = f._func;
  for ( j = 0; j < n; j += 8 )
  {
    i = j;
    for ( k = v12->bytedata[j >> 3]; (_BYTE)k; k = b )
    {
      v17 = __clz(__rbit32(k)) + j;
      v29 = v17;
      b = k & (k - 1);
      s_4 = (char *)&v7[v17];
      while ( 1 )
      {
        v18 = v7[v17];
        if ( func )
        {
          if ( v18 - 1 >= 4095 )
          {
            j = i;
          }
          else
          {
            if ( runtime_debug.invalidptr )
            {
              p = v7[v17];
              *(_BYTE *)(*(_DWORD *)(v4 + 24) + 178) = 2;
              v21 = runtime__ptr_moduledata_funcName(f.datap, func->nameOff);
              runtime_printlock();
              md.str = (uint8 *)"runtime: bad pointer in frame ";
              md.len = 30;
              runtime_printstring(md);
              runtime_printstring(v21);
              runtime_printstring((string)(*(unsigned int *)"C\x8C0" | 0x400000000LL));
              runtime_printpointer(s_4);
              runtime_printstring((string)(*(unsigned int *)"\x01\x89" | 0x200000000LL));
              runtime_printhex(p);
              runtime_printnl();
              runtime_printunlock();
              mda.str = (uint8 *)"invalid pointer found on stack";
              mda.len = 30;
              runtime_throw(mda);
            }

            j = i;
          }
        }

        if ( v18 < lo || v18 >= hi )
        {
          break;
        }

        if ( (unsigned int)v6 >= sghi )
        {
          v7[v17] = v18 + v11;
          break;
        }

        internal_runtime_atomic_Casp1();
        if ( v22 )
        {
          v6 = scanp;
          v7 = scanp;
          v11 = delta;
          sghi = v31;
          lo = minp;
          hi = maxp;
          func = f._func;
          j = i;
          break;
        }

        func = f._func;
        lo = minp;
        v11 = delta;
        v7 = scanp;
        v17 = v29;
        v6 = scanp;
        sghi = v31;
        hi = maxp;
        j = i;
      }

      v12 = bv;
      n = num;
    }
  }
}
