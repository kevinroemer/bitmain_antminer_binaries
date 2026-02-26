// syscall.Getenv
retval_C6338 __gostk syscall_Getenv(string key)
{
  int v1; // r10
  int v2; // r1
  string *v3; // r2
  uint8 *str; // r0
  __int32 len; // r1
  __int32 i; // r2
  __int32 v7; // r1
  retval_84FF0 v8; // [sp+14h] [bp-18h]
  _DWORD v9[2]; // [sp+20h] [bp-Ch] BYREF
  void (**v10)(void); // [sp+28h] [bp-4h]
  retval_C6338 value; // [sp+38h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v10 = nullptr;
  sync__ptr_Once_Do(&syscall_envOnce, (func)&off_323708);
  if ( key.len )
  {
    sync__ptr_RWMutex_RLock(&syscall_envLock);
    v9[0] = syscall_Getenv_deferwrap1;
    v9[1] = &syscall_envLock;
    v10 = (void (**)(void))v9;
    v8 = runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_map_string_int, (runtime_hmap *)syscall_env, key);
    if ( v8._r1 )
    {
      if ( syscall_envs.len <= *(_DWORD *)v8._r0 )
      {
        runtime_panicIndex();
      }

      v3 = &syscall_envs.array[*(_DWORD *)v8._r0];
      str = v3->str;
      len = v3->len;
      for ( i = 0; i < len; ++i )
      {
        if ( str[i] == 61 )
        {
          v7 = len - i;
          value.value.str = &str[(i + 1) & ((1 - v7) >> 31)];
          value.value.len = v7 - 1;
          value.found = 1;
          (*v10)();
          return value;
        }
      }
    }

    value.value.str = nullptr;
    value.value.len = 0;
    value.found = 0;
    (*v10)();
  }
  else
  {
    value.value.str = nullptr;
    value.value.len = 0;
    value.found = 0;
  }

  return value;
}
