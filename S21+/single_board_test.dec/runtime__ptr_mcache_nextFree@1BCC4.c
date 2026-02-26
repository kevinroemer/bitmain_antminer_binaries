// runtime.(*mcache).nextFree
retval_1BCC4 __gostk runtime__ptr_mcache_nextFree(runtime_mcache_0 *c, unsigned __int8 spc)
{
  int v2; // r10
  int v3; // r1
  int nextSample_low; // r11
  uint16 v5; // r0
  int v6; // r1
  runtime_mspan_0 *v7; // r2
  unsigned int nelems; // r3
  unsigned int allocCount; // r0
  uint16 v10; // r5
  unsigned int v11; // r0
  string s; // [sp+4h] [bp-1Ch]
  string sa; // [sp+4h] [bp-1Ch]
  string sb; // [sp+4h] [bp-1Ch]
  string sc; // [sp+4h] [bp-1Ch]
  string sd; // [sp+4h] [bp-1Ch]
  string se; // [sp+4h] [bp-1Ch]
  string sf; // [sp+4h] [bp-1Ch]
  uint16 FreeIndex; // [sp+8h] [bp-18h]
  int v; // [sp+Ch] [bp-14h]
  unsigned int va; // [sp+Ch] [bp-14h]
  unsigned int v_4; // [sp+10h] [bp-10h]
  runtime_mspan_0 *v23; // [sp+14h] [bp-Ch]
  runtime_mspan_0 *v24; // [sp+14h] [bp-Ch]
  retval_1BCC4 result; // [sp+2Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( spc >= 136u )
  {
LABEL_xEC8:
    runtime_panicIndex();
  }

  nextSample_low = SLOBYTE(c->nextSample);
  v23 = c->alloc[spc];
  FreeIndex = runtime__ptr_mspan_nextFreeIndex(v23);
  v5 = FreeIndex;
  v6 = FreeIndex;
  v7 = v23;
  nelems = v23->nelems;
  if ( FreeIndex == nelems )
  {
    v_4 = v23->nelems;
    allocCount = v23->allocCount;
    if ( allocCount != nelems )
    {
LABEL_xE54:
      va = allocCount;
      runtime_printlock();
      sd.str = (uint8 *)"runtime: s.allocCount= ";
      sd.len = 23;
      runtime_printstring(sd);
      runtime_printuint(va);
      se.str = (uint8 *)" s.nelems= ";
      se.len = 11;
      runtime_printstring(se);
      runtime_printuint(v_4);
      runtime_printnl();
      runtime_printunlock();
      sf.str = (uint8 *)"s.allocCount != s.nelems && freeIndex == s.nelems";
      sf.len = 49;
      runtime_throw(sf);
      goto LABEL_xEC8;
    }

    v = FreeIndex;
    runtime__ptr_mcache_refill(c, spc);
    v24 = c->alloc[spc];
    v5 = runtime__ptr_mspan_nextFreeIndex(v24);
    nelems = v_4;
    v6 = v;
    v7 = v24;
  }

  if ( v7->nelems <= (unsigned int)v5 )
  {
LABEL_xE40:
    sc.str = (uint8 *)"freeIndex is not valid";
    sc.len = 22;
    runtime_throw(sc);
    goto LABEL_xE54;
  }

  v10 = v7->allocCount + 1;
  v11 = v7->startAddr + v7->elemsize * v5;
  v7->allocCount = v10;
  if ( v7->nelems < (unsigned int)v10 )
  {
    v_4 = v7->nelems;
    runtime_printlock();
    s.str = (uint8 *)"s.allocCount= ";
    s.len = 14;
    runtime_printstring(s);
    runtime_printuint(v10);
    sa.str = (uint8 *)" s.nelems= ";
    sa.len = 11;
    runtime_printstring(sa);
    runtime_printuint(v_4);
    runtime_printnl();
    runtime_printunlock();
    sb.str = (uint8 *)"s.allocCount > s.nelems";
    sb.len = 23;
    runtime_throw(sb);
    goto LABEL_xE40;
  }

  result.v = v11;
  result.s = v7;
  result.shouldhelpgc = v6 == nelems;
  return result;
}
