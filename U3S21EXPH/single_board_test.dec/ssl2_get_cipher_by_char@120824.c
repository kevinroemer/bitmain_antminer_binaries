int __fastcall ssl2_get_cipher_by_char(unsigned __int8 *a1)
{
  _DWORD v2[12]; // [sp+0h] [bp-30h] BYREF

  v2[2] = a1[2] | 0x2000000 | (*a1 << 16) | (a1[1] << 8);
  return OBJ_bsearch_ssl_cipher_id((int)v2, (int)&ssl2_ciphers, 7);
}
