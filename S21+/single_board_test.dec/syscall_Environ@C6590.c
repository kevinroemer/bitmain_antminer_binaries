// syscall.Environ
_slice_string __gostk syscall_Environ()
{
  int v0; // r10
  int v1; // r1
  string *v2; // r0
  string *array; // r1
  signed __int32 len; // r2
  unsigned int cap; // r3
  signed __int32 v6; // r4
  int v7; // r5
  __int32 v8; // r6
  uint8 *str; // r8
  int v10; // r9
  runtime_slice v11; // [sp+18h] [bp-38h]
  __int32 v12; // [sp+2Ch] [bp-24h]
  signed __int32 oldCap; // [sp+30h] [bp-20h]
  signed __int32 v14; // [sp+38h] [bp-18h]
  uint8 *v15; // [sp+3Ch] [bp-14h]
  _DWORD v16[2]; // [sp+40h] [bp-10h] BYREF
  string *v17; // [sp+48h] [bp-8h]
  void (**v18)(void); // [sp+4Ch] [bp-4h]
  _slice_string result; // [sp+54h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  sync__ptr_Once_Do(&syscall_envOnce, (func)&off_323708);
  sync__ptr_RWMutex_RLock(&syscall_envLock);
  v16[0] = syscall_Environ_deferwrap1;
  v16[1] = &syscall_envLock;
  v18 = (void (**)(void))v16;
  oldCap = syscall_envs.len;
  v2 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, 0, syscall_envs.len);
  array = syscall_envs.array;
  v17 = syscall_envs.array;
  len = syscall_envs.len;
  v14 = syscall_envs.len;
  cap = oldCap;
  v6 = 0;
  v7 = 0;
  while ( v6 < len )
  {
    v8 = array[v6].len;
    str = array[v6].str;
    if ( v8 )
    {
      if ( cap < ++v7 )
      {
        v15 = array[v6].str;
        v12 = array[v6].len;
        v11 = runtime_growslice(v2, v7, cap, 1, (internal_abi_Type *)&RTYPE_string);
        v2 = (string *)v11.array;
        v7 = v11.len;
        cap = v11.cap;
        array = v17;
        len = v14;
      }

      v10 = v7 - 1;
      v2[v7 - 1].len = v8;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)str = str;
        *((_DWORD *)str + 1) = v2[v10].str;
      }

      v2[v10].str = str;
    }

    ++v6;
  }

  result.array = v2;
  result.len = v7;
  result.cap = cap;
  (*v18)();
  return result;
}
