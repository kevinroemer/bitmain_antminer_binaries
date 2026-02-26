// runtime.(*mSpanList).insert
void __gostk runtime__ptr_mSpanList_insert(runtime_mSpanList_0 *list, runtime_mspan_0 *span)
{
  int v2; // r10
  int v3; // r1
  string s; // [sp+4h] [bp-14h]
  string sa; // [sp+4h] [bp-14h]
  runtime_mSpanList_0 *v6; // [sp+Ch] [bp-Ch]
  runtime_mspan_0 *prev; // [sp+10h] [bp-8h]
  runtime_mspan_0 *p; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  p = span->next;
  if ( span->next || span->prev || span->list )
  {
    prev = span->prev;
    v6 = span->list;
    runtime_printlock();
    s.str = (uint8 *)"runtime: failed mSpanList.insert ";
    s.len = 33;
    runtime_printstring(s);
    runtime_printuintptr((uintptr)span);
    runtime_printsp();
    runtime_printuintptr((uintptr)p);
    runtime_printsp();
    runtime_printuintptr((uintptr)prev);
    runtime_printsp();
    runtime_printuintptr((uintptr)v6);
    runtime_printnl();
    runtime_printunlock();
    sa.str = (uint8 *)"mSpanList.insert";
    sa.len = 16;
    runtime_throw(sa);
  }

  span->next = list->first;
  if ( list->first )
  {
    list->first->prev = span;
  }
  else
  {
    list->last = span;
  }

  list->first = span;
  span->list = list;
}
