// type:.eq.[3]internal/cpu.option
bool __gostk type__eq__3_internal_cpu_option(internal_cpu_option (*p)[3], internal_cpu_option (*q)[3])
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 v5; // r4
  uint8 *v7; // [sp+4h] [bp-10h]
  uint8 *v8; // [sp+4h] [bp-10h]
  uint8 *v9; // [sp+8h] [bp-Ch]
  uint8 *v10; // [sp+8h] [bp-Ch]
  uint8 *v11; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v13; // [sp+Ch] [bp-8h]
  bool v14; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (*q)[0].Name.len != (*p)[0].Name.len )
  {
    return 0;
  }

  if ( (*q)[0].Feature != (*p)[0].Feature )
  {
    return 0;
  }

  if ( !((*q)[0].Specified ^ (*p)[0].Specified ^ 1) )
  {
    return 0;
  }

  if ( !((*q)[0].Enable ^ (*p)[0].Enable ^ 1) )
  {
    return 0;
  }

  if ( (*q)[1].Name.len != (*p)[1].Name.len )
  {
    return 0;
  }

  if ( (*q)[1].Feature != (*p)[1].Feature )
  {
    return 0;
  }

  if ( !((*q)[1].Specified ^ (*p)[1].Specified ^ 1) )
  {
    return 0;
  }

  if ( !((*q)[1].Enable ^ (*p)[1].Enable ^ 1) )
  {
    return 0;
  }

  if ( (*p)[2].Name.len != (*q)[2].Name.len )
  {
    return 0;
  }

  if ( (*q)[2].Feature != (*p)[2].Feature )
  {
    return 0;
  }

  if ( !((*p)[2].Specified ^ (*q)[2].Specified ^ 1) )
  {
    return 0;
  }

  if ( !((*p)[2].Enable ^ (*q)[2].Enable ^ 1) )
  {
    return 0;
  }

  str = (*p)[0].Name.str;
  v9 = (*q)[0].Name.str;
  len = (*p)[0].Name.len;
  runtime_memequal();
  if ( !v14 )
  {
    return 0;
  }

  v5 = (*p)[1].Name.len;
  v7 = (*p)[1].Name.str;
  v10 = (*q)[1].Name.str;
  runtime_memequal();
  v8 = (*p)[2].Name.str;
  v11 = (*q)[2].Name.str;
  v13 = (*p)[2].Name.len;
  runtime_memequal();
  return v14;
}
