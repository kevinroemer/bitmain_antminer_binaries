int __fastcall BIO_callback_ctrl(int result, int a2, int a3)
{
  int v4; // r4
  int (*v5)(void); // r3
  int (__fastcall *v6)(int, int); // r5
  int v7; // r0
  int v8; // [sp+Ch] [bp-8h] BYREF

  v8 = a3;
  v4 = result;
  if ( result )
  {
    if ( *(_DWORD *)result && (v5 = *(int (**)(void))(*(_DWORD *)result + 36)) != nullptr )
    {
      v6 = *(int (__fastcall **)(int, int))(result + 4);
      if ( v6 )
      {
        result = v6(result, 6);
        if ( result > 0 )
        {
          v7 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v4 + 36))(v4, a2, v8);
          return ((int (__fastcall *)(int, int, int *, int, _DWORD, int))v6)(v4, 134, &v8, a2, 0, v7);
        }
      }
      else
      {
        return v5();
      }
    }
    else
    {
      ERR_put_error(32, 131, 121, "bio_lib.c", 377);
      return -2;
    }
  }

  return result;
}
