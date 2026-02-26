// runtime.getGodebugEarly
string __gostk runtime_getGodebugEarly()
{
  int v0; // r10
  int v1; // r1
  int32 j; // r0
  int32 v3; // r1
  uint8 *p; // r2
  int v5; // r0
  uint8 *v6; // r0
  __int32 v7; // r1
  int v8; // [sp+8h] [bp-18h]
  string v9; // [sp+8h] [bp-18h]
  unsigned __int8 v10; // [sp+10h] [bp-10h]
  int32 n; // [sp+14h] [bp-Ch]
  int32 i; // [sp+18h] [bp-8h]
  uint8 *s; // [sp+1Ch] [bp-4h]
  string result; // [sp+24h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  for ( j = 0; (&runtime_argv[j + 1])[runtime_argc]; ++j )
  {
    ;
  }

  n = j;
  v3 = 0;
  while ( 1 )
  {
    if ( v3 >= j )
    {
      v7 = 0;
      v6 = nullptr;
      goto LABEL_xE888;
    }

    i = v3;
    s = (&runtime_argv[v3 + 1])[runtime_argc];
    v8 = runtime_findnull(s);
    if ( v8 < 0 )
    {
      runtime_panicunsafestringlen();
    }

    p = s;
    if ( v8 > (unsigned int)-(int)s )
    {
      if ( s )
      {
        runtime_panicunsafestringlen();
      }

      runtime_panicunsafestringnilptr();
    }

    if ( v8 >= 8 )
    {
      runtime_memequal();
      v5 = v10;
      p = s;
    }
    else
    {
      v5 = 0;
    }

    if ( v5 )
    {
      break;
    }

    v3 = i + 1;
    j = n;
  }

  v9 = runtime_gostring(p);
  if ( v9.len < 8u )
  {
    runtime_panicSliceB();
  }

  v6 = &v9.str[((8 - v9.len) >> 31) & 8];
  v7 = v9.len - 8;

LABEL_xE888:
  result.str = v6;
  result.len = v7;
  return result;
}
