// internal/abi.Name.IsBlank
bool __gostk internal_abi_Name_IsBlank(internal_abi_Name n)
{
  int v1; // r10
  int v2; // r1
  _ptr_uint8 Bytes; // r0
  int v4; // r1
  int v5; // r2
  unsigned int v6; // r3
  _ptr_uint8 v7; // r4
  uint8 *v8; // r0
  uint8 v9; // r0
  int v10; // r5
  int v11; // r0

  v2 = *(_DWORD *)(v1 + 8);
  Bytes = n.Bytes;
  if ( n.Bytes )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = 7 * v4;
      v7 = Bytes;
      v8 = &Bytes[v4];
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
      Bytes = v7;
    }

    return v5 == 1 && v7[2] == 95;
  }
  else
  {
    return 0;
  }
}
