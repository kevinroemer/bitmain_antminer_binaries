// crypto/ecdh.(*nistCurve[go.shape.*uint8]).GenerateKey
retval_16F4A0 __gostk crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__GenerateKey(
        crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__GenerateKey::_param7 c,
        io_Reader_0 rand)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r1
  _BYTE *v5; // r3
  void *data; // r0
  internal_abi_ITab *v7; // r2
  _slice_uint8 len; // [sp+8h] [bp-34h]
  _slice_uint8 cap; // [sp+Ch] [bp-30h]
  int key_len; // [sp+28h] [bp-14h]
  _BYTE *v12; // [sp+38h] [bp-4h]
  retval_16F4A0 rand_data; // [sp+4Ch] [bp+10h]
  error_0 min; // 0:^18.8
  error_0 x; // 0:^20.8

  v3 = *(_DWORD *)(v2 + 8);
  key_len = c->scalarOrder.len;
  v12 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, key_len, key_len);
  crypto_internal_randutil_MaybeReadByte((io_Reader_0)__PAIR64__((unsigned int)rand_data._r0, (unsigned int)rand.data));
  while ( 1 )
  {
    *(_QWORD *)&cap.array = __PAIR64__(key_len, (unsigned int)v12);
    cap.cap = key_len;
    x = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)rand_data._r0, (unsigned int)rand.data), cap, key_len).err;
    if ( x.tab )
    {
      break;
    }

    if ( !c->scalarOrder.len )
    {
      runtime_panicIndex();
    }

    if ( !crypto_ecdh_p521Order.len )
    {
      runtime_panicIndex();
    }

    if ( crypto_ecdh_p521Order.array == c->scalarOrder.array )
    {
      v4 = key_len;
      if ( !key_len )
      {
        runtime_panicIndex();
      }

      v5 = v12;
      *v12 &= 1u;
    }
    else
    {
      v4 = key_len;
      v5 = v12;
    }

    if ( v4 <= 1 )
    {
      runtime_panicIndex();
    }

    v5[1] ^= 66u;
    len.array = (uint8 *)rand.tab[1].Type;
    *(_QWORD *)&len.len = __PAIR64__(v4, (unsigned int)v5);
    min = crypto_ecdh__ptr_nistCurve_go_shape__ptr_uint8__NewPrivateKey(c, len)._r1;
    data = min.data;
    v7 = min.tab;
    if ( crypto_ecdh_errInvalidPrivateKey.tab != min.data )
    {
      goto LABEL_x60C;
    }

    if ( !runtime_ifaceeq((internal_abi_ITab *)min.data, nullptr, crypto_ecdh_errInvalidPrivateKey.data) )
    {
      data = min.data;
      v7 = min.tab;

LABEL_x60C:
      rand_data._r1.tab = v7;
      rand_data._r1.data = data;
      return rand_data;
    }
  }

  rand_data._r1.tab = nullptr;
  rand_data._r1.data = x.tab;
  return rand_data;
}
