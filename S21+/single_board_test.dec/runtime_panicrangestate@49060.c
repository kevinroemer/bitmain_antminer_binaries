// runtime.panicrangestate
void __gostk __noreturn runtime_panicrangestate(int state)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  void *tab; // r0
  void *Type; // r0
  void *v6; // r0
  void *v7; // r0
  string e; // [sp+4h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = state;
  if ( state > 2 )
  {
    goto LABEL_xF0;
  }

  if ( !state )
  {
    tab = runtime_rangeDoneError.tab;
    if ( runtime_rangeDoneError.tab )
    {
      tab = runtime_rangeDoneError.tab->Type;
    }

    runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_rangeDoneError.data, (unsigned int)tab));
  }

  if ( v3 == 2 )
  {
    Type = runtime_rangePanicError.tab;
    if ( runtime_rangePanicError.tab )
    {
      Type = runtime_rangePanicError.tab->Type;
    }

    runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_rangePanicError.data, (unsigned int)Type));
  }

  while ( 1 )
  {
    e.str = (uint8 *)"unexpected state passed to panicrangestate";
    e.len = 42;
    runtime_throw(e);

LABEL_xF0:
    if ( v3 == 3 )
    {
      v6 = runtime_rangeExhaustedError.tab;
      if ( runtime_rangeExhaustedError.tab )
      {
        v6 = runtime_rangeExhaustedError.tab->Type;
      }

      runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_rangeExhaustedError.data, (unsigned int)v6));
    }

    if ( v3 == 4 )
    {
      v7 = runtime_rangeMissingPanicError.tab;
      if ( runtime_rangeMissingPanicError.tab )
      {
        v7 = runtime_rangeMissingPanicError.tab->Type;
      }

      runtime_gopanic((interface__0)__PAIR64__((unsigned int)runtime_rangeMissingPanicError.data, (unsigned int)v7));
    }
  }
}
