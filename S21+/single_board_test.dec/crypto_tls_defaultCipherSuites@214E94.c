// crypto/tls.defaultCipherSuites
_slice_uint16 __gostk crypto_tls_defaultCipherSuites()
{
  int v0; // r10
  int v1; // r1
  uint16 *array; // r1
  unsigned int v3; // r3
  bool (**v4)(unsigned __int16); // r4
  slices_DeleteFunc_go_shape__slice_uint16_comma_go_shape_uint16_::_param1 oldPtr; // [sp+4h] [bp-34h]
  __int128 et; // [sp+14h] [bp-24h]
  unsigned int v7; // [sp+24h] [bp-14h]
  uint16 *v8; // [sp+30h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  array = crypto_tls_cipherSuitesPreferenceOrder.array;
  if ( crypto_tls_cipherSuitesPreferenceOrder.len )
  {
    *(runtime_slice *)((char *)&et + 4) = runtime_growslice(
                                            crypto_tls_cipherSuitesPreferenceOrder.array,
                                            crypto_tls_cipherSuitesPreferenceOrder.len,
                                            0,
                                            crypto_tls_cipherSuitesPreferenceOrder.len,
                                            (internal_abi_Type *)&RTYPE_uint16);
    array = (uint16 *)DWORD1(et);
    v3 = DWORD2(et);
    v4 = (bool (**)(unsigned __int16))HIDWORD(et);
  }
  else
  {
    v3 = 0;
    v4 = nullptr;
  }

  v8 = array;
  v7 = v3;
  runtime_memmove();
  oldPtr.array = (uint16 *)&slices__dict_DeleteFunc__slice_uint16_comma_uint16_;
  *(_QWORD *)&oldPtr.len = __PAIR64__(v7, (unsigned int)v8);
  *(slices_DeleteFunc_go_shape__slice_uint16_comma_go_shape_uint16_::_param1 *)&et = slices_DeleteFunc_go_shape__slice_uint16_comma_go_shape_uint16_(
                                                                                       oldPtr,
                                                                                       v4);
  return *(_slice_uint16 *)((char *)&et + 4);
}
