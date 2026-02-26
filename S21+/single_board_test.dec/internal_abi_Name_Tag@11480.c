// internal/abi.Name.Tag
string __gostk internal_abi_Name_Tag(internal_abi_Name n)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  int v4; // r2
  unsigned int v5; // r3
  uint8 v6; // r5
  int v7; // r6
  int v8; // r5
  int v9; // r1
  int v10; // r2
  __int32 v11; // r3
  unsigned int v12; // r5
  uint8 *v13; // r4
  uint8 v14; // r6
  int v15; // r7
  int v16; // r6
  string result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( (*n.Bytes & 2) != 0 )
  {
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      v5 = 7 * v3;
      if ( 7 * v3 < 0 )
      {
        runtime_panicshift();
      }

      v6 = n.Bytes[v3 + 1];
      v7 = (v6 & 0x7F) << v5;
      v8 = v6 & 0x80;
      if ( v5 >= 256 )
      {
        v7 = 0;
      }

      v4 += v7;
      if ( !v8 )
      {
        break;
      }

      ++v3;
    }

    v9 = v4 + v3;
    v10 = 0;
    v11 = 0;
    while ( 1 )
    {
      v12 = 7 * v10;
      v13 = &n.Bytes[v9 + v10];
      if ( 7 * v10 < 0 )
      {
        runtime_panicshift();
      }

      v14 = v13[2];
      v15 = (v14 & 0x7F) << v12;
      v16 = v14 & 0x80;
      if ( v12 >= 256 )
      {
        v15 = 0;
      }

      v11 += v15;
      if ( !v16 )
      {
        break;
      }

      ++v10;
    }

    if ( v11 < 0 )
    {
      runtime_panicunsafestringlen();
    }

    if ( -3 - (int)v13 < (unsigned int)v11 )
    {
      if ( v13 != (uint8 *)-3 )
      {
        runtime_panicunsafestringlen();
      }

      runtime_panicunsafestringnilptr();
    }

    result.str = v13 + 3;
    result.len = v11;
  }
  else
  {
    result.str = nullptr;
    result.len = 0;
  }

  return result;
}
