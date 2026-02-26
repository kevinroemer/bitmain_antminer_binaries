// runtime.args
void __gostk runtime_args(int32 c, uint8 **v)
{
  uint8 ***v2; // r8
  int v3; // r10
  int v4; // r1
  int32 argc; // r0
  uint8 **argv; // r1

  v4 = *(_DWORD *)(v3 + 8);
  argc = c;
  runtime_argc = c;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    argv = v;
    *v2 = v;
    v2[1] = runtime_argv;
  }
  else
  {
    argv = v;
  }

  runtime_argv = argv;
  runtime_sysargs(argc, argv);
}
