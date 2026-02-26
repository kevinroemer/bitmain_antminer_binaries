// runtime.(*gcWork).init
void __gostk runtime__ptr_gcWork_init(runtime_gcWork *w)
{
  int v1; // r10
  int v2; // r1
  runtime_workbuf *v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  w->wbuf1 = runtime_getempty();
  v3 = runtime_trygetfull();
  if ( !v3 )
  {
    v3 = runtime_getempty();
  }

  w->wbuf2 = v3;
}
