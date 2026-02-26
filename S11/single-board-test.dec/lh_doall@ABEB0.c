int __fastcall lh_doall(int result, int (__fastcall *a2)(_DWORD))
{
  _DWORD *v2; // r8
  int v4; // r6
  int v5; // r7
  int v6; // r6
  _DWORD *v7; // r3
  _DWORD *v8; // r4

  v2 = (_DWORD *)result;
  if ( result )
  {
    v4 = *(_DWORD *)(result + 12);
    v5 = v4 - 1;
    if ( v4 - 1 >= 0 )
    {
      v6 = 4 * (v4 + 1073741823);
      do
      {
        v7 = *(_DWORD **)(*v2 + v6);
        if ( v7 )
        {
          do
          {
            v8 = (_DWORD *)v7[1];
            result = a2(*v7);
            v7 = v8;
          }
          while ( v8 );
        }

        --v5;
        v6 -= 4;
      }
      while ( v5 >= 0 );
    }
  }

  return result;
}
