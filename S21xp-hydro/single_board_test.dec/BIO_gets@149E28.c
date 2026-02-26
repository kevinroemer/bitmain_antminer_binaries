int __fastcall BIO_gets(_DWORD *a1, int a2, int a3)
{
  int (__fastcall *v6)(_DWORD, _DWORD); // r5
  int result; // r0

  if ( a1 && *a1 && *(_DWORD *)(*a1 + 20) )
  {
    v6 = (int (__fastcall *)(_DWORD, _DWORD))a1[1];
    if ( !v6 || (result = v6(a1, 5), result > 0) )
    {
      if ( a1[3] )
      {
        result = (*(int (__fastcall **)(_DWORD *, int, int))(*a1 + 20))(a1, a2, a3);
        if ( v6 )
        {
          return ((int (__fastcall *)(_DWORD *, int, int, int, _DWORD, int))v6)(a1, 133, a2, a3, 0, result);
        }
      }
      else
      {
        ERR_put_error(32, 104, 120, "bio_lib.c", 299);
        return -2;
      }
    }
  }
  else
  {
    ERR_put_error(32, 104, 121, "bio_lib.c", 289);
    return -2;
  }

  return result;
}
