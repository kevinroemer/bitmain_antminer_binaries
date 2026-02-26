// slices.ContainsFunc[go.shape.[]crypto/tls.keyShare,go.shape.struct { crypto/tls.group crypto/tls.CurveID; crypto/tls.data []uint8 }]
// local variable allocation has failed, the output may be wrong!
bool __gostk slices_ContainsFunc_go_shape__slice_crypto_tls_keyShare_comma_go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8__(
        slices_ContainsFunc_go_shape__slice_crypto_tls_keyShare_comma_go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8__::_param1 s,
        slices_ContainsFunc_go_shape__slice_crypto_tls_keyShare_comma_go_shape_struct__crypto_tls_group_crypto_tls_CurveID_crypto_tls_data__slice_uint8__::_param2 f)
{
  int v2; // r10
  int v3; // r1
  int group_low; // r11
  int i; // r0
  _DWORD *v6; // r3
  int v7; // r4
  int v8; // r5
  int v9; // r6
  int v10; // [sp+10h] [bp-Ch]
  char v11; // [sp+14h] [bp-8h]
  int v12; // [sp+18h] [bp-4h]
  bool fa; // [sp+30h] [bp+14h] OVERLAPPED

  v3 = *(_DWORD *)(v2 + 8);
  group_low = SLOBYTE(s.array->group);
  for ( i = 0; s.cap > i; i = v12 + 1 )
  {
    v12 = i;
    v6 = (_DWORD *)(s.len + 16 * i);
    v7 = *(unsigned __int16 *)v6;
    v8 = v6[1];
    v9 = v6[2];
    v10 = v6[3];
    (**(void (***)(void))&fa)();
    if ( v11 )
    {
      break;
    }
  }

  return fa;
}
