// context.(*cancelCtx).Err
error_0 __gostk context__ptr_cancelCtx_Err(context_cancelCtx_0 *c)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  error_0 err_tab; // 0:^8.8

  v2 = *(_DWORD *)(v1 + 8);
  tab_low = SLOBYTE(c->Context.tab);
  sync__ptr_Mutex_Lock(&c->mu);
  err_tab = c->err;
  sync__ptr_Mutex_Unlock(&c->mu);
  return err_tab;
}
