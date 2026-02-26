int __fastcall BIO_puts(_DWORD *a1, int a2)
{
  int (__fastcall *v4)(_DWORD, _DWORD); // r5
  int result; // r0

  if ( a1 && *a1 && *(_DWORD *)(*a1 + 16) )
  {
    v4 = (int (__fastcall *)(_DWORD, _DWORD))a1[1];
    if ( !v4 || (result = v4(a1, 4), result > 0) )
    {
      if ( a1[3] )
      {
        result = (*(int (__fastcall **)(_DWORD *, int))(*a1 + 16))(a1, a2);
        if ( result > 0 )
        {
          a1[13] += result;
        }

        if ( v4 )
        {
          return ((int (__fastcall *)(_DWORD *, int, int, _DWORD, _DWORD, int))v4)(a1, 132, a2, 0, 0, result);
        }
      }
      else
      {
        ERR_put_error(32, 110, 120, "bio_lib.c", 269);
        return -2;
      }
    }
  }
  else
  {
    ERR_put_error(32, 110, 121, "bio_lib.c", 259);
    return -2;
  }

  return result;
}
