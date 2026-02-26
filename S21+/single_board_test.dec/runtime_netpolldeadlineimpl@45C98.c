// runtime.netpolldeadlineimpl
void __gostk runtime_netpolldeadlineimpl(runtime_pollDesc_0 *pd, uintptr seq, bool read, bool write)
{
  int v4; // r10
  int v5; // r1
  int link_low; // r11
  runtime_pollDesc_0 *v7; // r0
  uintptr rseq; // r1
  _BOOL4 v9; // r2
  runtime_g_0 *v10; // r1
  runtime_g_0 *v11; // r0
  string l; // [sp+4h] [bp-24h]
  string la; // [sp+4h] [bp-24h]
  runtime_g_0 *v14; // [sp+14h] [bp-14h]
  int32 delta; // [sp+18h] [bp-10h] BYREF
  runtime_g_0 *wg; // [sp+1Ch] [bp-Ch]
  runtime_g_0 *rg; // [sp+20h] [bp-8h]
  runtime_mutex_1 *p_lock; // [sp+24h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  link_low = SLOBYTE(pd->link);
  p_lock = &pd->lock;
  runtime_lock2(&pd->lock);
  v7 = pd;
  rseq = pd->rseq;
  v9 = read;
  if ( !read )
  {
    rseq = pd->wseq;
  }

  if ( seq != rseq )
  {
    runtime_unlock2(p_lock);
    return;
  }

  delta = 0;
  if ( read )
  {
    if ( HIDWORD(pd->rd) == 0 && LODWORD(pd->rd) == 0 || pd->rd < 0 || !pd->rrun )
    {
LABEL_xED0:
      la.str = (uint8 *)"runtime: inconsistent read deadline";
      la.len = 35;
      runtime_throw(la);
    }

    pd->rd = -1;
    runtime__ptr_pollDesc_publishInfo(pd);
    v14 = runtime_netpollunblock(pd, 114, 0, &delta);
    v9 = read;
    v10 = v14;
    v7 = pd;
  }
  else
  {
    v10 = nullptr;
  }

  rg = v10;
  if ( !write )
  {
    v11 = nullptr;
    goto LABEL_xE34;
  }

  if ( v7->wd < 0 || HIDWORD(v7->wd) == 0 && LODWORD(v7->wd) == 0 || !v7->wrun && !v9 )
  {
    l.str = (uint8 *)"runtime: inconsistent write deadline";
    l.len = 36;
    runtime_throw(l);
    goto LABEL_xED0;
  }

  LODWORD(v7->wd) = -1;
  HIDWORD(v7->wd) = -1;
  runtime__ptr_pollDesc_publishInfo(v7);
  v11 = runtime_netpollunblock(pd, 119, 0, &delta);

LABEL_xE34:
  wg = v11;
  runtime_unlock2(p_lock);
  if ( rg )
  {
    runtime_netpollgoready(rg, 0);
  }

  if ( wg )
  {
    runtime_netpollgoready(wg, 0);
  }

  if ( delta )
  {
    internal_runtime_atomic__ptr_Uint32_Add(&runtime_netpollWaiters, delta);
  }
}
