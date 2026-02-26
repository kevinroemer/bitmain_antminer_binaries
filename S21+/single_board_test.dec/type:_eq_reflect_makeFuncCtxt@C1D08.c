// type:.eq.reflect.makeFuncCtxt
bool __gostk type__eq_reflect_makeFuncCtxt(reflect_makeFuncCtxt_1 *p, reflect_makeFuncCtxt_1 *q)
{
  return q->fn == p->fn && q->stack == p->stack && q->argLen == p->argLen;
}
