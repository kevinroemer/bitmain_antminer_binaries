int __fastcall engine_pkey_meths_free(int result)
{
  int v1; // r5
  int (*v2)(void); // r4
  int v3; // r7
  int v4; // r4
  int v5; // r3
  _DWORD v6[3]; // [sp+0h] [bp-Ch] BYREF

  v1 = result;
  v2 = *(int (**)(void))(result + 44);
  if ( v2 )
  {
    result = v2();
    v3 = result;
    if ( result > 0 )
    {
      v4 = 0;
      do
      {
        while ( 1 )
        {
          v5 = *(_DWORD *)(v6[1] + 4 * v4++);
          result = (*(int (__fastcall **)(int, _DWORD *, _DWORD, int))(v1 + 44))(v1, v6, 0, v5);
          if ( result )
          {
            break;
          }

          if ( v4 == v3 )
          {
            return result;
          }
        }

        result = EVP_PKEY_meth_free(v6[0]);
      }
      while ( v4 != v3 );
    }
  }

  return result;
}
