int __fastcall BIO_read(_DWORD *a1, int a2, int a3)
{
  int (__fastcall *v6)(_DWORD, _DWORD); // r5
  int result; // r0

  if ( a1 && *a1 && *(_DWORD *)(*a1 + 12) )
  {
    v6 = (int (__fastcall *)(_DWORD, _DWORD))a1[1];
    if ( !v6 || (result = v6(a1, 2), result > 0) )
    {
      if ( a1[3] )
      {
        result = (*(int (__fastcall **)(_DWORD *, int, int))(*a1 + 12))(a1, a2, a3);
        if ( result > 0 )
        {
          a1[12] += result;
        }

        if ( v6 )
        {
          return ((int (__fastcall *)(_DWORD *, int, int, int, _DWORD, int))v6)(a1, 130, a2, a3, 0, result);
        }
      }
      else
      {
        ERR_put_error(32, 111, 120, "bio_lib.c", 206);
        return -2;
      }
    }
  }
  else
  {
    ERR_put_error(32, 111, 121, "bio_lib.c", 196);
    return -2;
  }

  return result;
}
