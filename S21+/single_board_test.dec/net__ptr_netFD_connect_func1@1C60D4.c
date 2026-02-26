// net.(*netFD).connect.func1
void __gostk net__ptr_netFD_connect_func1()
{
  int v0; // r7
  internal_godebug_runtimeStderr **v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_hchan_0 *c; // r1
  internal_abi_ITab *v5; // r0
  error_0 *v6; // r1
  internal_godebug_runtimeStderr *data; // r3
  internal_abi_ITab *ctxErr_tab; // [sp+14h] [bp-1Ch]
  runtime_hchan_0 *interruptRes; // [sp+18h] [bp-18h]
  net_netFD_0 *fd; // [sp+1Ch] [bp-14h]
  internal_godebug_runtimeStderr *v11; // [sp+20h] [bp-10h]
  internal_abi_ITab *tab; // [sp+24h] [bp-Ch] BYREF
  void *x; // [sp+28h] [bp-8h]
  error_0 *v14; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  interruptRes = *(runtime_hchan_0 **)(v0 + 8);
  c = *(runtime_hchan_0 **)(v0 + 4);
  v14 = *(error_0 **)(v0 + 12);
  fd = *(net_netFD_0 **)(v0 + 16);
  runtime_closechan(c);
  tab = nullptr;
  x = nullptr;
  runtime_chanrecv1(interruptRes, &tab);
  v5 = tab;
  if ( tab )
  {
    v6 = v14;
    if ( !v14->tab )
    {
      ctxErr_tab = tab;
      data = (internal_godebug_runtimeStderr *)x;
      v11 = (internal_godebug_runtimeStderr *)x;
      if ( context_Canceled.tab == tab )
      {
        if ( runtime_ifaceeq(tab, x, context_Canceled.data) )
        {
          v6 = v14;
          v5 = (internal_abi_ITab *)"`]-";
          data = &internal_godebug_stderr;

LABEL_x1FC:
          v6->tab = v5;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = data;
            v1[1] = (internal_godebug_runtimeStderr *)v6->data;
          }

          v6->data = data;
          net__ptr_netFD_Close(fd);
          return;
        }

        v5 = ctxErr_tab;
        v6 = v14;
        data = v11;
      }

      if ( context_DeadlineExceeded.tab == v5 )
      {
        if ( runtime_ifaceeq(v5, data, context_DeadlineExceeded.data) )
        {
          v5 = net_errTimeout.tab;
          data = (internal_godebug_runtimeStderr *)net_errTimeout.data;
          v6 = v14;
        }
        else
        {
          v5 = ctxErr_tab;
          v6 = v14;
          data = v11;
        }
      }

      goto LABEL_x1FC;
    }
  }
}
