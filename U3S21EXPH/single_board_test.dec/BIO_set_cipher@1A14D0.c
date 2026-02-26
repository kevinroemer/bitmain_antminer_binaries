_DWORD *__fastcall BIO_set_cipher(_DWORD *result, _DWORD *a2, int a3, const void *a4, int a5)
{
  _DWORD *v8; // r4
  int (__fastcall *v9)(_DWORD *, int); // r7
  int v10; // r0
  int (__fastcall *v11)(_DWORD *, int, _DWORD *, int, int, int); // r7

  v8 = result;
  if ( result )
  {
    v9 = (int (__fastcall *)(_DWORD *, int))result[1];
    if ( !v9 || (result = (_DWORD *)v9(result, 6), (int)result > 0) )
    {
      v10 = v8[8];
      v8[3] = 1;
      result = (_DWORD *)EVP_CipherInit_ex((char *)(v10 + 20), a2, nullptr, a3, a4, a5);
      v11 = (int (__fastcall *)(_DWORD *, int, _DWORD *, int, int, int))v8[1];
      if ( v11 )
      {
        return (_DWORD *)v11(v8, 6, a2, 4, a5, 1);
      }
    }
  }

  return result;
}
