_BYTE *__fastcall i2s_ASN1_ENUMERATED(int a1, int a2)
{
  void **v2; // r0
  void **v3; // r5
  _BYTE *v4; // r4

  if ( !a2 )
  {
    return nullptr;
  }

  v2 = (void **)ASN1_ENUMERATED_to_BN(a2, 0);
  v3 = v2;
  if ( !v2 || (v4 = BN_bn2dec(v2)) == nullptr )
  {
    ERR_put_error(34, 121, 65, (int)"v3_utl.c", 157);
    v4 = nullptr;
  }

  BN_free(v3);
  return v4;
}
