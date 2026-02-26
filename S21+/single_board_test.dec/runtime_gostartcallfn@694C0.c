// runtime.gostartcallfn
void __gostk runtime_gostartcallfn(runtime_gobuf *gobuf, runtime_funcval *fv)
{
  int v2; // r10
  int v3; // r1
  void *fn; // r1

  v3 = *(_DWORD *)(v2 + 8);
  if ( fv )
  {
    fn = (void *)fv->fn;
  }
  else
  {
    fn = runtime_nilfunc;
  }

  runtime_gostartcall(gobuf, fn, fv);
}
