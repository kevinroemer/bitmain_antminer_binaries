// runtime.shouldPushSigpanic
bool __gostk runtime_shouldPushSigpanic(runtime_g_0 *gp, uintptr pc, uintptr lr)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( !pc )
  {
    return 0;
  }

  if ( gp->m->incgo || (unsigned int)runtime_findfunc(pc)._func )
  {
    return 1;
  }

  return (unsigned int)runtime_findfunc(lr)._func == 0;
}
