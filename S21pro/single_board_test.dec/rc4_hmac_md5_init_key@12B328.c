int __fastcall rc4_hmac_md5_init_key(int a1, int a2)
{
  _DWORD *cipher_data; // r4
  int v5; // r0

  cipher_data = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
  v5 = EVP_CIPHER_CTX_key_length(a1);
  RC4_set_key(cipher_data, v5, a2);
  MD5_Init(cipher_data + 258);
  memcpy(cipher_data + 281, cipher_data + 258, 92u);
  memcpy(cipher_data + 304, cipher_data + 258, 92u);
  cipher_data[327] = -1;
  return 1;
}
