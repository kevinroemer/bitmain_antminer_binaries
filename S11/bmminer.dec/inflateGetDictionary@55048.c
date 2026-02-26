int __fastcall inflateGetDictionary(int a1, char *dest, _DWORD *a3)
{
  int v5; // r4
  int v6; // r2

  if ( !a1 )
  {
    return -2;
  }

  v5 = *(_DWORD *)(a1 + 28);
  if ( !v5 )
  {
    return -2;
  }

  v6 = *(_DWORD *)(v5 + 44);
  if ( v6 )
  {
    if ( dest )
    {
      memcpy(dest, (const void *)(*(_DWORD *)(v5 + 52) + *(_DWORD *)(v5 + 48)), v6 - *(_DWORD *)(v5 + 48));
      memcpy(&dest[*(_DWORD *)(v5 + 44) - *(_DWORD *)(v5 + 48)], *(const void **)(v5 + 52), *(_DWORD *)(v5 + 48));
    }
  }

  if ( a3 )
  {
    *a3 = *(_DWORD *)(v5 + 44);
  }

  return 0;
}
