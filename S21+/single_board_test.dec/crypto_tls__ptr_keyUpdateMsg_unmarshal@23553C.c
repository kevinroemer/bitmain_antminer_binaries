// crypto/tls.(*keyUpdateMsg).unmarshal
bool __gostk crypto_tls__ptr_keyUpdateMsg_unmarshal(crypto_tls_keyUpdateMsg *m, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r3
  uint8 *v5; // r3
  int v6; // r0
  bool v7; // zf
  int v8; // r0
  uint8 v9; // [sp+Fh] [bp-Dh]
  uint8 *s; // [sp+10h] [bp-Ch]
  signed __int32 s_4; // [sp+14h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  s = data.array;
  s_4 = data.len;
  v9 = 0;
  if ( data.len >= 4 )
  {
    array = data.array;
    s_4 = data.len - 4;
    s = &data.array[((4 - data.cap) >> 31) & 4];
  }
  else
  {
    array = nullptr;
  }

  if ( array )
  {
    if ( s_4 )
    {
      v5 = s;
      --s_4;
      v6 = 1;
    }
    else
    {
      v5 = nullptr;
      v6 = 0;
    }

    v7 = v5 == nullptr;
    if ( v5 )
    {
      if ( !v6 )
      {
        runtime_panicIndex();
      }

      v9 = *v5;
      v7 = v5 == nullptr;
    }

    v8 = v7;
  }
  else
  {
    v8 = 1;
  }

  if ( v8 || s_4 )
  {
    return 0;
  }

  if ( !v9 )
  {
    m->updateRequested = 0;
    return 1;
  }

  if ( v9 == 1 )
  {
    m->updateRequested = 1;
    return 1;
  }

  return 0;
}
