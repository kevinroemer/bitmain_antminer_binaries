// context.(*timerCtx).Done
_chan_left_chan_struct__0 __gostk context__ptr_timerCtx_Done(context_timerCtx_0 *c)
{
  int v1; // r10
  int v2; // r1
  context_cancelCtx_0 ***v3; // r1
  int tab_low; // r11
  context_cancelCtx_0 *v5; // [sp+4h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(context_cancelCtx_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &c == (context_timerCtx_0 **)*v3 )
    {
      *v3 = &v5;
    }
  }

  tab_low = SLOBYTE(c->cancelCtx.Context.tab);
  return context__ptr_cancelCtx_Done(&c->cancelCtx);
}
