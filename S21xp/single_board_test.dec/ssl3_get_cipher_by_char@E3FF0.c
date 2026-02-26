int __fastcall ssl3_get_cipher_by_char(unsigned __int8 *a1)
{
  return ssl3_get_cipher_by_id(a1[1] | 0x3000000 | (*a1 << 8));
}
