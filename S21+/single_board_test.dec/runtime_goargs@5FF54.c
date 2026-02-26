// runtime.goargs
void __gostk runtime_goargs()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  string *v3; // r1
  int32 j; // r0
  unsigned __int32 v5; // r2
  string *array; // r1
  __int32 len; // [sp+8h] [bp-1Ch]
  unsigned __int32 i; // [sp+14h] [bp-10h]
  uint8 *v9; // [sp+18h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, runtime_argc, runtime_argc);
  runtime_argslice.len = runtime_argc;
  runtime_argslice.cap = runtime_argc;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = runtime_argslice.array;
  }

  runtime_argslice.array = v3;
  for ( j = 0; j < runtime_argc; j = v5 + 1 )
  {
    i = j;
    v9 = runtime_argv[j];
    len = runtime_findnull(v9);
    v5 = i;
    if ( i >= runtime_argslice.len )
    {
      runtime_panicIndex();
    }

    array = runtime_argslice.array;
    runtime_argslice.array[i].len = len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v0 = v9;
      v0[1] = array[v5].str;
    }

    array[v5].str = v9;
  }
}
