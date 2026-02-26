int __fastcall _pthread_atfork(void (*prepare)(void), void (*parent)(void), void (*child)(void))
{
  return sub_1680C(prepare, parent, child, _dso_handle);
}
