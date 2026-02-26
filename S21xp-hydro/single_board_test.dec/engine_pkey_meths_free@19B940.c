void __fastcall engine_pkey_meths_free(int a1)
{
  int (*v2)(void); // r4
  int v3; // r7
  int v4; // r4
  int v5; // r3
  void *v6[3]; // [sp+0h] [bp-Ch] BYREF

  v2 = *(int (**)(void))(a1 + 44);
  if ( v2 )
  {
    v3 = v2();
    if ( v3 > 0 )
    {
      v4 = 0;
      do
      {
        while ( 1 )
        {
          v5 = *((_DWORD *)v6[1] + v4++);
          if ( (*(int (__fastcall **)(int, void **, _DWORD, int))(a1 + 44))(a1, v6, 0, v5) )
          {
            break;
          }

          if ( v4 == v3 )
          {
            return;
          }
        }

        EVP_PKEY_meth_free(v6[0]);
      }
      while ( v4 != v3 );
    }
  }
}
