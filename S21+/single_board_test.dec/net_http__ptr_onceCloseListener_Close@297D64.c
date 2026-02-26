// net/http.(*onceCloseListener).Close
error_0 __gostk net_http__ptr_onceCloseListener_Close(net_http_onceCloseListener_0 *oc)
{
  int v1; // r10
  int v2; // r1
  int tab_low; // r11
  void (*f[2])(void); // [sp+Ch] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  f[0] = (void (*)(void))net_http__ptr_onceCloseListener_close_fm;
  f[1] = (void (*)(void))oc;
  tab_low = SLOBYTE(oc->Listener.tab);
  sync__ptr_Once_Do(&oc->once, f);
  return oc->closeErr;
}
