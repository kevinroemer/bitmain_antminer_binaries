int __fastcall rc4_hmac_md5_init_key(int a1, int a2)
{
  _DWORD *v3; // r4
  int v4; // r0

  v3 = *(_DWORD **)(a1 + 96);
  v4 = EVP_CIPHER_CTX_key_length(a1);
  RC4_set_key(v3, v4, a2);
  MD5_Init(v3 + 65);
  sub_4B2D8(v3 + 88, v3 + 65, 92u);
  sub_4B2D8(v3 + 111, v3 + 65, 92u);
  v3[134] = -1;
  return 1;
}
