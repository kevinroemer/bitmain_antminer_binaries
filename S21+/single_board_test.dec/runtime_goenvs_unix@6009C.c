// runtime.goenvs_unix
void __gostk runtime_goenvs_unix()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  int cap; // r0
  string *v4; // r0
  int32 v5; // r1
  signed __int32 v6; // r0
  unsigned __int32 v7; // r0
  string *array; // r1
  string len; // [sp+8h] [bp-14h]
  int32 n; // [sp+14h] [bp-8h]
  unsigned __int32 i; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( cap = 0; (&runtime_argv[cap + 1])[runtime_argc]; ++cap )
  {
    ;
  }

  n = cap;
  v4 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, cap, cap);
  v5 = n;
  runtime_envs.len = n;
  runtime_envs.cap = n;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v4;
    v0[1] = runtime_envs.array;
  }

  runtime_envs.array = v4;
  v6 = 0;
  while ( v6 < v5 )
  {
    i = v6;
    len = runtime_gostring((&runtime_argv[v6 + 1])[runtime_argc]);
    v7 = i;
    if ( i >= runtime_envs.len )
    {
      runtime_panicIndex();
    }

    array = runtime_envs.array;
    runtime_envs.array[i].len = len.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v0 = len.str;
      v0[1] = array[v7].str;
    }

    array[v7].str = len.str;
    v6 = v7 + 1;
    v5 = n;
  }
}
