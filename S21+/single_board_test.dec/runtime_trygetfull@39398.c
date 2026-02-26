// runtime.trygetfull
runtime_workbuf *__gostk runtime_trygetfull()
{
  int v0; // r10
  int v1; // r1
  runtime_workbuf *v2; // [sp+8h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  v2 = (runtime_workbuf *)runtime__ptr_lfstack_pop(&runtime_work.full);
  if ( !v2 )
  {
    return nullptr;
  }

  runtime__ptr_workbuf_checknonempty(v2);
  return v2;
}
