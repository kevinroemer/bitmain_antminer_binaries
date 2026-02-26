// type:.eq.internal/poll.splicePipe
bool __gostk type__eq_internal_poll_splicePipe(internal_poll_splicePipe *p, internal_poll_splicePipe *q)
{
  return q->splicePipeFields.rfd == p->splicePipeFields.rfd
      && q->splicePipeFields.wfd == p->splicePipeFields.wfd
      && q->splicePipeFields.data == p->splicePipeFields.data;
}
