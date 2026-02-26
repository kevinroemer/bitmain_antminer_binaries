// crypto/tls.(*certificateStatusMsg).unmarshal
bool __gostk crypto_tls__ptr_certificateStatusMsg_unmarshal(crypto_tls_certificateStatusMsg *m, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r3
  uint8 *v5; // r4
  uint8 *v6; // r3
  int v7; // r0
  uint8 *v8; // r4
  bool v9; // zf
  int v10; // r0
  _BOOL4 v11; // r0
  int array_low; // r11
  uint8 v13; // [sp+17h] [bp-Dh]
  vendor_golang_org_x_crypto_cryptobyte_String s; // [sp+18h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  s = (vendor_golang_org_x_crypto_cryptobyte_String)data;
  v13 = 0;
  if ( data.len >= 4 )
  {
    array = s.array;
    v5 = &s.array[((4 - s.cap) >> 31) & 4];
    s.len = data.len - 4;
    s.cap -= 4;
    s.array = v5;
  }
  else
  {
    array = nullptr;
  }

  if ( array )
  {
    if ( s.len )
    {
      v6 = s.array;
      v8 = &s.array[((1 - s.cap) >> 31) & 1];
      --s.len;
      --s.cap;
      s.array = v8;
      v7 = 1;
    }
    else
    {
      v6 = nullptr;
      v7 = 0;
    }

    v9 = v6 == nullptr;
    if ( v6 )
    {
      if ( !v7 )
      {
        runtime_panicIndex();
      }

      v13 = *v6;
      v9 = v6 == nullptr;
    }

    v10 = v9;
  }
  else
  {
    v10 = 1;
  }

  if ( v10 )
  {
    v11 = 1;
  }

  else if ( v13 == 1 )
  {
    array_low = SLOBYTE(m->response.array);
    v11 = !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
             &s,
             3,
             (vendor_golang_org_x_crypto_cryptobyte_String *)m);
  }
  else
  {
    v11 = 1;
  }

  return !v11 && m->response.len && !s.len;
}
