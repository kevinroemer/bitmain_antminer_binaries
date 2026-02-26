// runtime.gogetenv
string __gostk runtime_gogetenv(string key)
{
  int v1; // r10
  int v2; // r1
  string *array; // r2
  signed __int32 len; // r3
  __int32 v5; // r4
  signed __int32 i; // r0
  unsigned int v7; // r1
  uint8 *str; // r5
  int v9; // r6
  unsigned __int32 v10; // r1
  string keya; // [sp+4h] [bp-24h]
  unsigned __int8 v12; // [sp+10h] [bp-18h]
  signed __int32 v13; // [sp+14h] [bp-14h]
  unsigned int v14; // [sp+18h] [bp-10h]
  signed __int32 v15; // [sp+1Ch] [bp-Ch]
  string *env_array; // [sp+20h] [bp-8h]
  uint8 *v17; // [sp+24h] [bp-4h]
  string result; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  array = runtime_envs.array;
  if ( !runtime_envs.array )
  {
    keya.str = (uint8 *)"getenv before env init";
    keya.len = 22;
    runtime_throw(keya);
  }

  env_array = runtime_envs.array;
  len = runtime_envs.len;
  v13 = runtime_envs.len;
  v5 = key.len;
  for ( i = 0; ; ++i )
  {
    if ( i >= len )
    {
      result.str = nullptr;
      result.len = 0;
      return result;
    }

    v7 = array[i].len;
    str = array[i].str;
    if ( v5 >= (int)v7 )
    {
      v9 = 0;
    }

    else if ( str[v5] == 61 )
    {
      v15 = i;
      v14 = array[i].len;
      v17 = array[i].str;
      runtime_memequal();
      v7 = v14;
      array = env_array;
      len = v13;
      v5 = key.len;
      v9 = v12;
      i = v15;
    }
    else
    {
      v9 = 0;
    }

    if ( v9 )
    {
      break;
    }
  }

  if ( v7 < v5 + 1 )
  {
    runtime_panicSliceB();
  }

  v10 = v7 - v5;
  result.str = &str[(v5 + 1) & ((int)(1 - v10) >> 31)];
  result.len = v10 - 1;
  return result;
}
