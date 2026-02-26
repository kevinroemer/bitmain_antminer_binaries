// type:.eq.runtime._panic
bool __gostk type__eq_runtime__panic(runtime__panic_0 *p, runtime__panic_0 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->argp == p->argp
    && q->arg._type == p->arg._type
    && runtime_efaceeq(p->arg._type, p->arg.data, q->arg.data)
    && q->link == p->link
    && q->startPC == p->startPC
    && q->startSP == p->startSP
    && q->sp == p->sp
    && q->lr == p->lr
    && q->fp == p->fp
    && q->retpc == p->retpc
    && q->deferBitsPtr == p->deferBitsPtr
    && q->slotsPtr == p->slotsPtr
    && p->recovered ^ q->recovered ^ 1
    && p->goexit ^ q->goexit ^ 1 )
  {
    return p->deferreturn ^ q->deferreturn ^ 1;
  }
  else
  {
    return 0;
  }
}
