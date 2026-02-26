// runtime.printpanics
void __gostk runtime_printpanics(runtime__panic_0 *p)
{
  int v1; // r10
  int v2; // r1
  runtime__panic_0 *v3; // r0
  string s; // [sp+4h] [bp-8h]
  string sa; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = p;
  if ( p->link )
  {
    runtime_printpanics(p->link);
    v3 = p;
    if ( !p->link->goexit )
    {
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"\x88" | 0x100000000LL));
      runtime_printunlock();
      v3 = p;
    }
  }

  if ( !v3->goexit )
  {
    runtime_printlock();
    s.str = (uint8 *)"panic: ";
    s.len = 7;
    runtime_printstring(s);
    runtime_printunlock();
    runtime_printpanicval(p->arg);
    if ( p->recovered )
    {
      runtime_printlock();
      sa.str = (uint8 *)" [recovered]";
      sa.len = 12;
      runtime_printstring(sa);
      runtime_printunlock();
    }

    runtime_printlock();
    runtime_printnl();
    runtime_printunlock();
  }
}
