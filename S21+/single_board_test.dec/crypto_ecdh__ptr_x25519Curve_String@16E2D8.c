// crypto/ecdh.(*x25519Curve).String
string __gostk crypto_ecdh__ptr_x25519Curve_String(crypto_ecdh_x25519Curve *c)
{
  string result; // [sp+8h] [bp+8h]

  result.str = (uint8 *)"X25519";
  result.len = 6;
  return result;
}
