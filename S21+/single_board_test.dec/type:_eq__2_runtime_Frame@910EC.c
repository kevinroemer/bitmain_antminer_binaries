// type:.eq.[2]runtime.Frame
bool __gostk type__eq__2_runtime_Frame(runtime_Frame_0 (*p)[2], runtime_Frame_0 (*q)[2])
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  _BOOL4 v5; // r0
  __int32 v6; // r4
  __int32 v7; // r4
  uint8 *v9; // [sp+4h] [bp-10h]
  uint8 *v10; // [sp+4h] [bp-10h]
  uint8 *v11; // [sp+4h] [bp-10h]
  uint8 *v12; // [sp+8h] [bp-Ch]
  uint8 *v13; // [sp+8h] [bp-Ch]
  uint8 *v14; // [sp+8h] [bp-Ch]
  uint8 *v15; // [sp+8h] [bp-Ch]
  __int32 len; // [sp+Ch] [bp-8h]
  __int32 v17; // [sp+Ch] [bp-8h]
  bool v18; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (*q)[0].PC != (*p)[0].PC )
  {
    return 0;
  }

  if ( (*q)[0].Func != (*p)[0].Func )
  {
    return 0;
  }

  if ( (*p)[0].Function.len != (*q)[0].Function.len )
  {
    return 0;
  }

  if ( (*q)[0].File.len != (*p)[0].File.len )
  {
    return 0;
  }

  if ( (*q)[0].Line != (*p)[0].Line )
  {
    return 0;
  }

  if ( (*q)[0].startLine != (*p)[0].startLine )
  {
    return 0;
  }

  if ( (*q)[0].Entry != (*p)[0].Entry )
  {
    return 0;
  }

  if ( (*q)[0].funcInfo._func != (*p)[0].funcInfo._func )
  {
    return 0;
  }

  if ( (*q)[0].funcInfo.datap != (*p)[0].funcInfo.datap )
  {
    return 0;
  }

  if ( (*q)[1].PC != (*p)[1].PC )
  {
    return 0;
  }

  if ( (*q)[1].Func != (*p)[1].Func )
  {
    return 0;
  }

  if ( (*p)[1].Function.len != (*q)[1].Function.len )
  {
    return 0;
  }

  if ( (*p)[1].File.len != (*q)[1].File.len )
  {
    return 0;
  }

  if ( (*q)[1].Line != (*p)[1].Line )
  {
    return 0;
  }

  if ( (*q)[1].startLine != (*p)[1].startLine )
  {
    return 0;
  }

  if ( (*q)[1].Entry != (*p)[1].Entry )
  {
    return 0;
  }

  if ( (*q)[1].funcInfo._func != (*p)[1].funcInfo._func )
  {
    return 0;
  }

  if ( (*q)[1].funcInfo.datap != (*p)[1].funcInfo.datap )
  {
    return 0;
  }

  str = (*p)[0].Function.str;
  v12 = (*q)[0].Function.str;
  len = (*p)[0].Function.len;
  runtime_memequal();
  if ( v18 )
  {
    v6 = (*p)[0].File.len;
    v9 = (*p)[0].File.str;
    v13 = (*q)[0].File.str;
    runtime_memequal();
    v5 = v18;
  }
  else
  {
    v5 = 0;
  }

  if ( !v5 )
  {
    return 0;
  }

  v7 = (*p)[1].Function.len;
  v10 = (*p)[1].Function.str;
  v14 = (*q)[1].Function.str;
  runtime_memequal();
  if ( !v18 )
  {
    return 0;
  }

  v11 = (*p)[1].File.str;
  v15 = (*q)[1].File.str;
  v17 = (*p)[1].File.len;
  runtime_memequal();
  return v18;
}
