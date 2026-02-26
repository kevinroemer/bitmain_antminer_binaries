// internal/reflectlite.name.name
string __gostk internal_reflectlite_name_name(internal_reflectlite_name n)
{
  int v1; // r10
  int v2; // r1
  uint8 *bytes; // r0
  int v4; // r1
  __int32 v5; // r2
  unsigned int v6; // r3
  uint8 *v7; // r4
  uint8 *v8; // r0
  uint8 v9; // r5
  int v10; // r6
  int v11; // r5
  unsigned int v12; // r1
  uint8 *v13; // r0
  string result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  bytes = n.bytes;
  if ( n.bytes )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = 7 * v4;
      v7 = bytes;
      v8 = &bytes[v4];
      if ( 7 * v4 < 0 )
      {
        runtime_panicshift();
      }

      v9 = v8[1];
      v10 = (v9 & 0x7F) << v6;
      v11 = v9 & 0x80;
      if ( v6 >= 256 )
      {
        v10 = 0;
      }

      v5 += v10;
      if ( !v11 )
      {
        break;
      }

      ++v4;
      bytes = v7;
    }

    if ( v5 < 0 )
    {
      runtime_panicunsafestringlen();
    }

    v12 = -2 - (_DWORD)v8;
    v13 = v8 + 2;
    if ( v12 < v5 )
    {
      if ( v13 )
      {
        runtime_panicunsafestringlen();
      }

      runtime_panicunsafestringnilptr();
    }

    result.str = v13;
    result.len = v5;
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
