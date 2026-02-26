int __fastcall long_c2i(int *a1, char *a2, int a3, int a4, int a5, int a6)
{
  int v6; // r3
  int v7; // r3
  char *v8; // r2
  int v9; // t1
  int v10; // r2
  int v11; // r3
  char *v13; // r2
  char v14; // t1
  int v15; // [sp+Ch] [bp-8h]

  if ( a3 > 4 )
  {
    v6 = 163;

LABEL_xD2E:
    ERR_put_error(13, 166, 128, (int)"x_long.c", v6);
    return 0;
  }

  v7 = a3;
  if ( a3 )
  {
    if ( *a2 < 0 )
    {
      v7 = 0;
      if ( a3 <= 0 )
      {
LABEL_xD12:
        v7 = ~v7;
        goto LABEL_xD14;
      }

      v13 = &a2[a3];
      do
      {
        v14 = *a2++;
        v7 = (unsigned __int8)~v14 | (v7 << 8);
      }
      while ( a2 != v13 );

      v10 = 1;

LABEL_xD10:
      if ( !v10 )
      {
        goto LABEL_xD14;
      }

      goto LABEL_xD12;
    }

    v7 = 0;
    if ( a3 > 0 )
    {
      v8 = &a2[a3];
      do
      {
        v9 = (unsigned __int8)*a2++;
        v7 = v9 | (v7 << 8);
      }
      while ( a2 != v8 );

      v10 = 0;
      goto LABEL_xD10;
    }
  }

LABEL_xD14:
  v15 = v7;
  if ( *(_DWORD *)(a6 + 20) == v7 )
  {
    v6 = 185;
    goto LABEL_xD2E;
  }

  v11 = 1;
  *a1 = v15;
  return v11;
}
