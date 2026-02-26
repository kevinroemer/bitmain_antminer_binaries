int __fastcall BIO_set_cipher(int a1, _DWORD *a2, int a3, void *a4, int a5)
{
  int data; // r0
  int v10; // r6
  int (__fastcall *callback)(int, int, _DWORD *, int, int, int); // r5

  data = BIO_get_data(a1);
  if ( !data )
  {
    return 0;
  }

  v10 = data;
  callback = (int (__fastcall *)(int, int, _DWORD *, int, int, int))BIO_get_callback(a1);
  if ( callback )
  {
    if ( callback(a1, 6, a2, 4, a5, 0) > 0 )
    {
      BIO_set_init(a1, 1);
      if ( EVP_CipherInit_ex(*(int **)(v10 + 20), a2, nullptr, a3, a4, a5) )
      {
        return callback(a1, 6, a2, 4, a5, 1);
      }
    }

    return 0;
  }

  BIO_set_init(a1, 1);
  return EVP_CipherInit_ex(*(int **)(v10 + 20), a2, nullptr, a3, a4, a5) != 0;
}
