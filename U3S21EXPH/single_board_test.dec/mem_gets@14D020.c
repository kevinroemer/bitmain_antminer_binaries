signed int __fastcall mem_gets(_DWORD *a1, _BYTE *a2, int a3)
{
  int *v4; // r4
  int v7; // r5
  int v8; // r2
  signed int v9; // r4
  int v10; // r3
  int v11; // r5
  bool v12; // cc
  int v14; // r3
  size_t v15; // r2

  v4 = (int *)a1[8];
  BIO_clear_flags((int)a1, 15);
  v7 = *v4;
  if ( *v4 >= a3 )
  {
    v7 = a3 - 1;
  }

  if ( v7 > 0 )
  {
    v8 = v4[1];
    v9 = 0;
    do
    {
      v10 = *(unsigned __int8 *)(v8 + v9++);
    }
    while ( v10 != 10 && v9 != v7 );

    v11 = a1[8];
    BIO_clear_flags((int)a1, 15);
    if ( (unsigned int)v9 >= *(_DWORD *)v11 )
    {
      v9 = *(_DWORD *)v11;
    }

    v12 = (int)a2 <= 0;
    if ( a2 )
    {
      v12 = v9 <= 0;
    }

    if ( !v12 )
    {
      sub_4B2D8(a2, *(const void **)(v11 + 4), v9);
      v14 = a1[5] << 22;
      v15 = *(_DWORD *)v11 - v9;
      *(_DWORD *)v11 = v15;
      if ( v14 >= 0 )
      {
        sub_4B4EC(*(void **)(v11 + 4), (const void *)(*(_DWORD *)(v11 + 4) + v9), v15);
      }
      else
      {
        *(_DWORD *)(v11 + 4) += v9;
      }

      goto LABEL_x82;
    }

    if ( !*(_DWORD *)v11 )
    {
      v9 = a1[7];
      if ( !v9 )
      {
        return v9;
      }

      BIO_set_flags((int)a1, 9);
    }

    if ( v9 > 0 )
    {
LABEL_x82:
      a2[v9] = 0;
      return v9;
    }

    return v9;
  }

  *a2 = 0;
  return 0;
}
