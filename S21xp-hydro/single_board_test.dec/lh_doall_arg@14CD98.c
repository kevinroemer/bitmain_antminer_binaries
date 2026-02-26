int __fastcall lh_doall_arg(int result, int (__fastcall *a2)(_DWORD, int), int a3)
{
  _DWORD *v3; // r9
  int v6; // r7
  int v7; // r8
  int v8; // r7
  _DWORD *v9; // r3
  _DWORD *v10; // r4

  v3 = (_DWORD *)result;
  if ( result )
  {
    v6 = *(_DWORD *)(result + 12);
    v7 = v6 - 1;
    if ( v6 - 1 >= 0 )
    {
      v8 = 4 * (v6 + 1073741823);
      do
      {
        v9 = *(_DWORD **)(*v3 + v8);
        if ( v9 )
        {
          do
          {
            v10 = (_DWORD *)v9[1];
            result = a2(*v9, a3);
            v9 = v10;
          }
          while ( v10 );
        }

        --v7;
        v8 -= 4;
      }
      while ( v7 >= 0 );
    }
  }

  return result;
}
