// crypto/internal/mlkem768.polyByteEncode[go.shape.[256]crypto/internal/mlkem768.fieldElement]
_slice_uint8 __gostk crypto_internal_mlkem768_polyByteEncode_go_shape__256_crypto_internal_mlkem768_fieldElement_(
        _slice_uint8 b,
        crypto_internal_mlkem768_polyByteEncode_go_shape__256_crypto_internal_mlkem768_fieldElement_::_param0 f)
{
  int v2; // r10
  int v3; // r1
  unsigned __int32 cap; // r0
  unsigned __int32 v5; // r1
  signed __int32 v6; // r2
  signed __int32 len; // r3
  unsigned __int32 v8; // r4
  _BYTE *v9; // r5
  int v10; // r0
  unsigned int v11; // r6
  int v12; // r8
  void *v13; // [sp+14h] [bp-8h]
  _slice_uint8 f_508; // [sp+22Ch] [bp+210h]
  signed __int32 v15; // [sp+238h] [bp+21Ch]

  v3 = *(_DWORD *)(v2 + 8);
  cap = b.cap;
  v5 = b.cap + 384;
  v6 = *(_DWORD *)f;
  if ( *(int *)f < b.cap + 384 )
  {
    v13 = runtime_makeslicecopy((internal_abi_Type *)&RTYPE_uint8, b.cap + 384, b.cap, (void *)b.len);
    v5 = b.cap + 384;
    v6 = b.cap + 384;
    len = (signed __int32)v13;
    cap = b.cap;
  }
  else
  {
    if ( *(_DWORD *)f < v5 )
    {
      runtime_panicSliceAcap();
    }

    len = b.len;
  }

  if ( cap > v5 )
  {
    runtime_panicSliceB();
  }

  v8 = v6 - cap;
  v9 = (_BYTE *)((cap & ((int)(cap - v6) >> 31)) + len);
  v10 = 0;
  v11 = 384;
  while ( v10 < 256 )
  {
    v12 = f[v10 + 2] | (f[v10 + 3] << 12);
    if ( !v11 )
    {
      runtime_panicIndex();
    }

    f[v10 + 3];
    *v9 = f[v10 + 2];
    if ( v11 <= 1 )
    {
      runtime_panicIndex();
    }

    v9[1] = BYTE1(v12);
    if ( v11 <= 2 )
    {
      runtime_panicIndex();
    }

    v9[2] = BYTE2(v12);
    v10 += 2;
    v9 += ((int)(3 - v8) >> 31) & 3;
    v8 -= 3;
    v11 -= 3;
  }

  f_508.len = len;
  f_508.cap = v5;
  v15 = v6;
  return f_508;
}
