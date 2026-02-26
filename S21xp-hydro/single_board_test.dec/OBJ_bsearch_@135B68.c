int __fastcall OBJ_bsearch_(int a1, int a2, int a3, int a4, int (__fastcall *a5)(int, int))
{
  int v5; // r6
  int v9; // r5
  int v10; // r4
  int v11; // r11
  int v12; // r0

  v5 = a3;
  if ( a3 > 0 )
  {
    v9 = 0;
    do
    {
      while ( 1 )
      {
        v10 = (v9 + v5) / 2;
        v11 = a2 + v10 * a4;
        v12 = a5(a1, v11);
        if ( v12 >= 0 )
        {
          break;
        }

        v5 = (v9 + v5) / 2;
        if ( v10 <= v9 )
        {
          return 0;
        }
      }

      v9 = v10 + 1;
      if ( !v12 )
      {
        return v11;
      }
    }
    while ( v5 > v9 );
  }

  return 0;
}
