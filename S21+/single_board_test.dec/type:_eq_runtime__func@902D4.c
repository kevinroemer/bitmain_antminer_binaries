// type:.eq.runtime._func
bool __gostk type__eq_runtime__func(runtime__func *p, runtime__func *q)
{
  return q->entryOff == p->entryOff
      && q->nameOff == p->nameOff
      && q->args == p->args
      && q->deferreturn == p->deferreturn
      && q->pcsp == p->pcsp
      && q->pcfile == p->pcfile
      && q->pcln == p->pcln
      && q->npcdata == p->npcdata
      && q->cuOffset == p->cuOffset
      && q->startLine == p->startLine
      && p->funcID == q->funcID
      && p->flag == q->flag
      && p->nfuncdata == q->nfuncdata;
}
