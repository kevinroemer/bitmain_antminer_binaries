signed int __fastcall mem_read(_DWORD *a1, void *a2, signed int a3)
{
  int v6; // r5
  bool v7; // cc
  int v9; // r3
  size_t v10; // r2

  v6 = a1[8];
  BIO_clear_flags((int)a1, 15);
  if ( a3 >= 0 && *(_DWORD *)v6 < (unsigned int)a3 )
  {
    a3 = *(_DWORD *)v6;
  }

  v7 = (int)a2 <= 0;
  if ( a2 )
  {
    v7 = a3 <= 0;
  }

  if ( !v7 )
  {
    sub_4B2D8(a2, *(const void **)(v6 + 4), a3);
    v9 = a1[5] << 22;
    v10 = *(_DWORD *)v6 - a3;
    *(_DWORD *)v6 = v10;
    if ( v9 < 0 )
    {
      *(_DWORD *)(v6 + 4) += a3;
      return a3;
    }

    sub_4B4EC(*(void **)(v6 + 4), (const void *)(*(_DWORD *)(v6 + 4) + a3), v10);
    return a3;
  }

  if ( *(_DWORD *)v6 )
  {
    return a3;
  }

  a3 = a1[7];
  if ( !a3 )
  {
    return a3;
  }

  BIO_set_flags((int)a1, 9);
  return a3;
}
