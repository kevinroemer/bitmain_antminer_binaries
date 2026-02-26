// runtime.(*pageAlloc).find.func1
void __gostk runtime__ptr_pageAlloc_find_func1(runtime_offAddr addr, uintptr size)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  runtime_offAddr *v5; // r0
  uintptr v6; // r4
  uintptr v7; // r5
  string s; // [sp+4h] [bp-14h]
  string sa; // [sp+4h] [bp-14h]
  string sb; // [sp+4h] [bp-14h]
  string sc; // [sp+4h] [bp-14h]
  unsigned int v; // [sp+Ch] [bp-Ch]
  unsigned int v_4; // [sp+10h] [bp-8h]
  unsigned int *v14; // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(runtime_offAddr **)(v2 + 4);
  if ( addr.a < v5->a )
  {
    v6 = size;
  }
  else
  {
    v6 = size;
    v7 = addr.a + size - 1;
    if ( v5[1].a >= v7 )
    {
      v5->a = addr.a;
      v5[1].a = v7;
      return;
    }
  }

  if ( v5->a <= addr.a + v6 - 1 && addr.a <= v5[1].a )
  {
    v14 = *(unsigned int **)(v2 + 4);
    runtime_printlock();
    s.str = (uint8 *)"runtime: addr = ";
    s.len = 16;
    runtime_printstring(s);
    runtime_printhex(addr.a);
    sa.str = (uint8 *)", size = ";
    sa.len = 9;
    runtime_printstring(sa);
    runtime_printuint(size);
    runtime_printnl();
    runtime_printunlock();
    v_4 = *v14;
    v = v14[1];
    runtime_printlock();
    sb.str = (uint8 *)"runtime: base = ";
    sb.len = 16;
    runtime_printstring(sb);
    runtime_printhex(v_4);
    sc.str = (uint8 *)", bound = ";
    sc.len = 10;
    runtime_printstring(sc);
    runtime_printhex(v);
    runtime_printnl();
    runtime_printunlock();
    runtime_throw((string)103082424380LL);
  }
}
