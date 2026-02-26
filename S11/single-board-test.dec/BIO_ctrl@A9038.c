int __fastcall BIO_ctrl(int result, int a2, int a3, int a4)
{
  int v7; // r4
  int (*v8)(void); // r7
  int (__fastcall *v9)(int, int); // r5
  int v10; // r0

  v7 = result;
  if ( result )
  {
    if ( *(_DWORD *)result && (v8 = *(int (**)(void))(*(_DWORD *)result + 24)) != nullptr )
    {
      v9 = *(int (__fastcall **)(int, int))(result + 4);
      if ( v9 )
      {
        result = v9(result, 6);
        if ( result > 0 )
        {
          v10 = (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)v7 + 24))(v7, a2, a3, a4);
          return ((int (__fastcall *)(int, int, int, int, int, int))v9)(v7, 134, a4, a2, a3, v10);
        }
      }
      else
      {
        return v8();
      }
    }
    else
    {
      ERR_put_error(32, 103, 121, "bio_lib.c", 349);
      return -2;
    }
  }

  return result;
}
