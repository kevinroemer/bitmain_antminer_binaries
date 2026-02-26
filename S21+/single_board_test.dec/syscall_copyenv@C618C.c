// syscall.copyenv
void __gostk syscall_copyenv()
{
  runtime_hmap **v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r1
  string *array; // r0
  signed __int32 len; // r1
  signed __int32 j; // r2
  string ky; // r4
  unsigned __int32 v8; // r0
  string *v9; // r1
  uint8 *str; // r2
  runtime_hmap *v11; // r2
  unsigned __int32 i; // [sp+20h] [bp-10h]
  signed __int32 v13; // [sp+24h] [bp-Ch]
  uint8 *s; // [sp+28h] [bp-8h]
  string *s_4; // [sp+2Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = (runtime_hmap *)syscall_env;
  }

  syscall_env = (map_string_int_0)v3;
  array = syscall_envs.array;
  s_4 = syscall_envs.array;
  len = syscall_envs.len;
  v13 = syscall_envs.len;
  for ( j = 0; j < len; ++j )
  {
    for ( ky = (string)(unsigned int)array[j].str; ky.len < array[j].len; ++ky.len )
    {
      if ( ky.str[ky.len] == 61 )
      {
        i = j;
        s = array[j].str;
        if ( runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_map_string_int, (runtime_hmap *)syscall_env, ky)._r1 )
        {
          v8 = i;
          if ( i >= syscall_envs.len )
          {
            runtime_panicIndex();
          }

          v9 = syscall_envs.array;
          syscall_envs.array[i].len = 0;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            str = v9[i].str;
            runtime_gcWriteBarrier1();
            *v0 = v11;
          }

          v9[v8].str = nullptr;
        }
        else
        {
          *(_DWORD *)runtime_mapassign_faststr(
                       (internal_abi_MapType *)&RTYPE_map_string_int,
                       (runtime_hmap *)syscall_env,
                       ky) = i;
          v8 = i;
        }

        len = v13;
        j = v8;
        array = s_4;
        break;
      }
    }
  }
}
