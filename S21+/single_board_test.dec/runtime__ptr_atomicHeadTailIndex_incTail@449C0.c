// runtime.(*atomicHeadTailIndex).incTail
unsigned __int64 __gostk runtime__ptr_atomicHeadTailIndex_incTail(runtime_atomicHeadTailIndex *h)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  string s; // [sp+4h] [bp-18h]
  string sa; // [sp+4h] [bp-18h]
  string sb; // [sp+4h] [bp-18h]
  unsigned __int64 v7; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(h->u.value);
  internal_runtime_atomic_Xadd64();
  if ( !(_DWORD)v7 )
  {
    runtime_printlock();
    s.str = (uint8 *)"runtime: head = ";
    s.len = 16;
    runtime_printstring(s);
    runtime_printuint(HIDWORD(v7));
    sa.str = (uint8 *)", tail = ";
    sa.len = 9;
    runtime_printstring(sa);
    runtime_printuint(0);
    runtime_printnl();
    runtime_printunlock();
    sb.str = (uint8 *)"headTailIndex overflow";
    sb.len = 22;
    runtime_throw(sb);
  }

  return v7;
}
