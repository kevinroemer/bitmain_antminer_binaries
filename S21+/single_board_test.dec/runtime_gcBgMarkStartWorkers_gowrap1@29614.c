// runtime.gcBgMarkStartWorkers.gowrap1
void __gostk __noreturn runtime_gcBgMarkStartWorkers_gowrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  chan_struct__0 **v3; // r1
  chan_struct__0 ready; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(chan_struct__0 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &ready;
    }
  }

  runtime_gcBgMarkWorker(*(chan_struct__0 *)(v0 + 4));
}
