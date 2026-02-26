// internal/reflectlite.pkgPath
string __gostk internal_reflectlite_pkgPath(internal_abi_Name n)
{
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int v4; // r3
  unsigned int v5; // r4
  uint8 v6; // r6
  int v7; // r7
  int v8; // r6
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r3
  uint8 *v13; // r0
  uint8 v14; // r1
  uint8 v15; // r2
  uint8 v16; // r3
  uint8 v17; // r0
  unsigned int v18; // r6
  uint8 v19; // r4
  int v20; // r7
  int v21; // r4
  void *na; // [sp+Ch] [bp-8h]
  int32 v23; // [sp+10h] [bp-4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( !n.Bytes || (*n.Bytes & 4) == 0 )
  {
    return 0;
  }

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
  v10 = v9 + 2;
  if ( (*n.Bytes & 2) != 0 )
  {
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v18 = 7 * v11;
      if ( 7 * v11 < 0 )
      {
        runtime_panicshift();
      }

      v19 = n.Bytes[v9 + 2 + v11];
      v20 = (v19 & 0x7F) << v18;
      v21 = v19 & 0x80;
      if ( v18 >= 256 )
      {
        v20 = 0;
      }

      v12 += v20;
      if ( !v21 )
      {
        break;
      }

      ++v11;
    }

    v10 = v12 + v11 + v9 + 3;
  }

  v23 = 0;
  v13 = &n.Bytes[v10];
  if ( &v23 != (int32 *)&n.Bytes[v10] )
  {
    v14 = n.Bytes[v10];
    v15 = v13[1];
    v16 = v13[2];
    v17 = v13[3];
    LOBYTE(v23) = v14;
    BYTE1(v23) = v15;
    BYTE2(v23) = v16;
    HIBYTE(v23) = v17;
  }

  na = internal_reflectlite_resolveTypeOff(n.Bytes, v23);
  return internal_reflectlite_name_name((internal_reflectlite_name)na);
}
