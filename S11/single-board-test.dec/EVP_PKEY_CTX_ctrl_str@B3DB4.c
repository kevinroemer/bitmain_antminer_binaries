int __fastcall EVP_PKEY_CTX_ctrl_str(_DWORD *a1, char *s1, int a3)
{
  int (__fastcall *v6)(_DWORD *, char *, int); // r7
  int digestbyname; // r3
  int (__fastcall *v8)(_DWORD *, int, _DWORD, int); // r5
  int v9; // r2
  int v10; // r4

  if ( a1 && *a1 && (v6 = *(int (__fastcall **)(_DWORD *, char *, int))(*a1 + 104)) != nullptr )
  {
    if ( !strcmp(s1, "digest") )
    {
      if ( a3 && (digestbyname = EVP_get_digestbyname(a3)) != 0 )
      {
        if ( *a1 && (v8 = *(int (__fastcall **)(_DWORD *, int, _DWORD, int))(*a1 + 100)) != nullptr )
        {
          v9 = a1[4];
          if ( v9 )
          {
            if ( (v9 & 0xF8) != 0 )
            {
              v10 = v8(a1, 1, 0, digestbyname);
              if ( v10 == -2 )
              {
                ERR_put_error(6, 137, 147, (int)"pmeth_lib.c", 405);
              }
            }
            else
            {
              ERR_put_error(6, 137, 148, (int)"pmeth_lib.c", 398);
              return -1;
            }
          }
          else
          {
            ERR_put_error(6, 137, 149, (int)"pmeth_lib.c", 393);
            return -1;
          }
        }
        else
        {
          ERR_put_error(6, 137, 147, (int)"pmeth_lib.c", 386);
          return -2;
        }
      }
      else
      {
        ERR_put_error(6, 150, 152, (int)"pmeth_lib.c", 421);
        return 0;
      }
    }
    else
    {
      return v6(a1, s1, a3);
    }
  }
  else
  {
    ERR_put_error(6, 150, 147, (int)"pmeth_lib.c", 415);
    return -2;
  }

  return v10;
}
