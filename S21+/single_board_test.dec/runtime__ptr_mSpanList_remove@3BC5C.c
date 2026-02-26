// runtime.(*mSpanList).remove
void __gostk runtime__ptr_mSpanList_remove(runtime_mSpanList_0 *list, runtime_mspan_0 *span)
{
  int v2; // r10
  int v3; // r1
  string s; // [sp+4h] [bp-14h]
  string sa; // [sp+4h] [bp-14h]
  string sb; // [sp+4h] [bp-14h]
  string sc; // [sp+4h] [bp-14h]
  string sd; // [sp+4h] [bp-14h]
  string se; // [sp+4h] [bp-14h]
  runtime_mspan_0 *p; // [sp+Ch] [bp-Ch]
  uintptr v; // [sp+10h] [bp-8h]
  runtime_mSpanList_0 *v_4; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( list != span->list )
  {
    v_4 = span->list;
    v = span->npages;
    p = span->prev;
    runtime_printlock();
    s.str = (uint8 *)"runtime: failed mSpanList.remove span.npages=";
    s.len = 45;
    runtime_printstring(s);
    runtime_printuint(v);
    sa.str = (uint8 *)" span=";
    sa.len = 6;
    runtime_printstring(sa);
    runtime_printuintptr((uintptr)span);
    sb.str = (uint8 *)" prev=";
    sb.len = 6;
    runtime_printstring(sb);
    runtime_printuintptr((uintptr)p);
    sc.str = (uint8 *)" span.list=";
    sc.len = 11;
    runtime_printstring(sc);
    runtime_printuintptr((uintptr)v_4);
    sd.str = (uint8 *)" list=";
    sd.len = 6;
    runtime_printstring(sd);
    runtime_printuintptr((uintptr)list);
    runtime_printnl();
    runtime_printunlock();
    se.str = (uint8 *)"mSpanList.remove";
    se.len = 16;
    runtime_throw(se);
  }

  if ( span == list->first )
  {
    list->first = span->next;
  }
  else
  {
    span->prev->next = span->next;
  }

  if ( span == list->last )
  {
    list->last = span->prev;
  }
  else
  {
    span->next->prev = span->prev;
  }

  span->next = nullptr;
  span->prev = nullptr;
  span->list = nullptr;
}
