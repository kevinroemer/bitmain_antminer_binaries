int *__fastcall EVP_PKEY_new_mac_key(int a1, int a2, int a3, int a4)
{
  int *result; // r0
  int *v7; // r4
  int v8; // [sp+Ch] [bp-4h] BYREF

  v8 = 0;
  result = (int *)EVP_PKEY_CTX_new_id(a1, a2);
  v7 = result;
  if ( result )
  {
    if ( EVP_PKEY_keygen_init(result) > 0 && EVP_PKEY_CTX_ctrl(v7, -1, 4, 6, a4, a3) > 0 )
    {
      EVP_PKEY_keygen(v7, &v8);
    }

    EVP_PKEY_CTX_free(v7);
    return (int *)v8;
  }

  return result;
}
