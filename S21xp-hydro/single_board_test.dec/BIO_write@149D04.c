int __fastcall BIO_write(int result, int a2, int a3)
{
  _DWORD *v5; // r4
  int (__fastcall *v6)(_DWORD *, int, int, int, _DWORD, int); // r5

  v5 = (_DWORD *)result;
  if ( result )
  {
    v6 = *(int (__fastcall **)(_DWORD *, int, int, int, _DWORD, int))(result + 4);
    if ( *(_DWORD *)result && *(_DWORD *)(*(_DWORD *)result + 8) )
    {
      if ( !v6 || (result = v6((_DWORD *)result, 3, a2, a3, 0, 1), result > 0) )
      {
        if ( v5[3] )
        {
          result = (*(int (__fastcall **)(_DWORD *, int, int))(*v5 + 8))(v5, a2, a3);
          if ( result > 0 )
          {
            v5[13] += result;
          }

          if ( v6 )
          {
            return v6(v5, 131, a2, a3, 0, result);
          }
        }
        else
        {
          ERR_put_error(32, 113, 120, "bio_lib.c", 239);
          return -2;
        }
      }
    }
    else
    {
      ERR_put_error(32, 113, 121, "bio_lib.c", 230);
      return -2;
    }
  }

  return result;
}
