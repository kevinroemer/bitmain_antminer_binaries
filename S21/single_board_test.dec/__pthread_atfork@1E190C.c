int __fastcall _pthread_atfork(void (*prepare)(void), void (*parent)(void), void (*child)(void))
{
  return sub_16804(prepare, parent, child, _dso_handle);
}
