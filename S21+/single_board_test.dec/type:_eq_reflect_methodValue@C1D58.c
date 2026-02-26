// type:.eq.reflect.methodValue
bool __gostk type__eq_reflect_methodValue(reflect_methodValue_0 *p, reflect_methodValue_0 *q)
{
  if ( q->makeFuncCtxt.fn != p->makeFuncCtxt.fn
    || q->makeFuncCtxt.stack != p->makeFuncCtxt.stack
    || q->makeFuncCtxt.argLen != p->makeFuncCtxt.argLen
    || q->method != p->method )
  {
    return 0;
  }

  return q->rcvr.typ_ == p->rcvr.typ_ && q->rcvr.ptr == p->rcvr.ptr && q->rcvr.flag == p->rcvr.flag;
}
