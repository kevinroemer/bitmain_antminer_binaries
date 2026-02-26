// crypto/internal/edwards25519/field.(*Element).SetBytes
retval_16B920 __gostk crypto_internal_edwards25519_field__ptr_Element_SetBytes(
        crypto_internal_edwards25519_field_Element *v,
        _slice_uint8 x)
{
  int v2; // r10
  int v3; // r1
  uint8 *array; // r0
  int v5; // r2
  unsigned int v6; // r2
  unsigned int v7; // r2
  unsigned int v8; // r2
  unsigned int v9; // r1
  unsigned int v10; // r0
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  retval_16B920 result; // [sp+24h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( x.len == 32 )
  {
    array = x.array;
    v5 = (x.array[4] | (x.array[5] << 8) | (x.array[6] << 16)) & 0x7FFFF;
    LODWORD(v->l0) = *x.array | (x.array[1] << 8) | (x.array[2] << 16) | (x.array[3] << 24);
    HIDWORD(v->l0) = v5;
    v6 = array[10] | (array[11] << 8) | (array[12] << 16) | (array[13] << 24);
    LODWORD(v->l1) = ((unsigned int)(x.array[6] | (x.array[7] << 8) | (x.array[8] << 16) | (x.array[9] << 24)) >> 3)
                   | (v6 << 29);
    HIDWORD(v->l1) = (v6 >> 3) & 0x7FFFF;
    v7 = array[16] | (array[17] << 8) | (array[18] << 16) | (array[19] << 24);
    LODWORD(v->l2) = ((unsigned int)(x.array[12] | (x.array[13] << 8) | (x.array[14] << 16) | (x.array[15] << 24)) >> 6)
                   | (v7 << 26);
    HIDWORD(v->l2) = (v7 >> 6) & 0x7FFFF;
    v8 = array[23] | (array[24] << 8) | (array[25] << 16) | (array[26] << 24);
    LODWORD(v->l3) = ((unsigned int)(x.array[19] | (x.array[20] << 8) | (x.array[21] << 16) | (x.array[22] << 24)) >> 1)
                   | (v8 << 31);
    HIDWORD(v->l3) = (v8 >> 1) & 0x7FFFF;
    v9 = (unsigned int)(array[24] | (array[25] << 8) | (array[26] << 16) | (array[27] << 24)) >> 12;
    v10 = array[28] | (array[29] << 8) | (x.array[30] << 16) | (array[31] << 24);
    LODWORD(v->l4) = v9 | (v10 << 20);
    HIDWORD(v->l4) = (v10 >> 12) & 0x7FFFF;
    result._r0 = v;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 46;
    p_errors_errorString->s.str = (uint8 *)"edwards25519: invalid field element input size";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = p_errors_errorString;
  }

  return result;
}
