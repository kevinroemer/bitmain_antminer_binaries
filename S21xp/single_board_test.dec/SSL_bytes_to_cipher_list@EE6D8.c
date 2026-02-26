int __fastcall SSL_bytes_to_cipher_list(int a1, const void *a2, const void *a3, int a4, int *a5, int *a6)
{
  const void *v7[6]; // [sp+8h] [bp-18h] BYREF

  if ( (int)a3 < 0 )
  {
    return 0;
  }

  v7[0] = a2;
  v7[1] = a3;
  return bytes_to_cipher_list(a1, v7, a5, a6, a4, 0);
}
