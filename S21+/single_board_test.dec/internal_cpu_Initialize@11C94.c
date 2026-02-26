// internal/cpu.Initialize
void __gostk internal_cpu_Initialize(string env)
{
  _3_internal_cpu_option **v1; // r8
  int v2; // r10
  int v3; // r1
  _3_internal_cpu_option *p__3_internal_cpu_option; // r0
  bool v5; // r0
  char v6; // [sp+10h] [bp-10h]
  int v7; // [sp+14h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  p__3_internal_cpu_option = (_3_internal_cpu_option *)runtime_newobject((internal_abi_Type *)&RTYPE__3_internal_cpu_option);
  (*p__3_internal_cpu_option)[0].Name.len = 5;
  (*p__3_internal_cpu_option)[0].Name.str = (uint8 *)"vfpv4";
  (*p__3_internal_cpu_option)[0].Feature = &internal_cpu_ARM.HasVFPv4;
  (*p__3_internal_cpu_option)[1].Name.len = 5;
  (*p__3_internal_cpu_option)[1].Name.str = (uint8 *)"idiva";
  (*p__3_internal_cpu_option)[1].Feature = (_BYTE *)(&internal_cpu_ARM + 33);
  (*p__3_internal_cpu_option)[2].Name.len = 9;
  (*p__3_internal_cpu_option)[2].Name.str = (uint8 *)"v7atomics";
  (*p__3_internal_cpu_option)[2].Feature = (_BYTE *)(&internal_cpu_ARM + 34);
  internal_cpu_options.len = 3;
  internal_cpu_options.cap = 3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = p__3_internal_cpu_option;
    v1[1] = (_3_internal_cpu_option *)internal_cpu_options.array;
  }

  internal_cpu_options.array = (internal_cpu_option *)p__3_internal_cpu_option;
  internal_cpu_ARM.HasVFPv4 = (internal_cpu_HWCap & 0x10000) != 0;
  internal_cpu_ARM.HasIDIVA = (internal_cpu_HWCap & 0x20000) != 0;
  if ( (internal_cpu_HWCap & 0x100000) != 0 )
  {
    if ( internal_cpu_Platform.len == 7 && (runtime_memequal(), v6) )
    {
      v5 = 1;
    }
    else
    {
      runtime_cmpstring();
      v5 = v7 >= 0;
    }
  }
  else
  {
    v5 = 0;
  }

  internal_cpu_ARM.HasV7Atomics = v5;
  internal_cpu_processOptions(env);
}
