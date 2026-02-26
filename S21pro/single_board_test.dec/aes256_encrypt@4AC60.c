int __cdecl aes256_encrypt(
        const uint8_t *plaintext,
        int plaintext_len,
        const uint8_t *key,
        const uint8_t *iv,
        uint8_t *ciphertext)
{
  int v5; // r0
  int len; // [sp+1Ch] [bp+14h] BYREF
  int ciphertext_len; // [sp+20h] [bp+18h]
  EVP_CIPHER_CTX *ctx; // [sp+24h] [bp+1Ch]

  ctx = (EVP_CIPHER_CTX *)EVP_CIPHER_CTX_new();
  v5 = EVP_aes_256_cbc();
  EVP_EncryptInit_ex(ctx, v5, 0, key, iv);
  EVP_CIPHER_CTX_set_padding(ctx, 0);
  EVP_EncryptUpdate(ctx, ciphertext, &len, plaintext, plaintext_len);
  ciphertext_len = len;
  EVP_EncryptFinal_ex(ctx, &ciphertext[len], &len);
  ciphertext_len += len;
  EVP_CIPHER_CTX_free(ctx);
  return ciphertext_len;
}
