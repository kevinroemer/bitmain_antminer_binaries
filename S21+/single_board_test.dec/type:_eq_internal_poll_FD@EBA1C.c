// type:.eq.internal/poll.FD
bool __gostk type__eq_internal_poll_FD(internal_poll_FD *p, internal_poll_FD *q)
{
  if ( HIDWORD(q->fdmu.state) == HIDWORD(p->fdmu.state)
    && LODWORD(p->fdmu.state) == LODWORD(q->fdmu.state)
    && q->fdmu.rsema == p->fdmu.rsema
    && q->fdmu.wsema == p->fdmu.wsema
    && q->Sysfd == p->Sysfd
    && q->SysFile.iovecs == p->SysFile.iovecs
    && q->pd.runtimeCtx == p->pd.runtimeCtx
    && q->csema == p->csema
    && q->isBlocking == p->isBlocking
    && q->IsStream ^ p->IsStream ^ 1
    && q->ZeroReadIsEOF ^ p->ZeroReadIsEOF ^ 1 )
  {
    return q->isFile ^ p->isFile ^ 1;
  }
  else
  {
    return 0;
  }
}
