int __fastcall BIO_free(int result)
{
  _DWORD *v1; // r4
  int (__fastcall *v2)(_DWORD *); // r5
  void (__fastcall *v3)(_DWORD *); // r3

  v1 = (_DWORD *)result;
  if ( result )
  {
    if ( CRYPTO_add_lock((_DWORD *)(result + 44), -1, 21, (int)"bio_lib.c", 114) <= 0 )
    {
      v2 = (int (__fastcall *)(_DWORD *))v1[1];
      if ( !v2 || (result = v2(v1), result > 0) )
      {
        CRYPTO_free_ex_data(0, (int)v1, (int)(v1 + 14));
        if ( *v1 )
        {
          v3 = *(void (__fastcall **)(_DWORD *))(*v1 + 32);
          if ( v3 )
          {
            v3(v1);
          }
        }

        CRYPTO_free(v1);
        return 1;
      }
    }
    else
    {
      return 1;
    }
  }

  return result;
}
