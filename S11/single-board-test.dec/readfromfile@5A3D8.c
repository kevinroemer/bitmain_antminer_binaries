int __fastcall readfromfile(int a1, void *ptr, size_t n)
{
  _DWORD *v4; // r6
  FILE *v7; // r3
  int (__fastcall *v8)(void *, int, size_t, _DWORD); // r5
  FILE *v9; // r0

  v4 = *(_DWORD **)a1;
  if ( *(_DWORD *)(*(_DWORD *)a1 + 4) == 2 )
  {
    v8 = *(int (__fastcall **)(void *, int, size_t, _DWORD))(a1 + 12);
    if ( v8 )
    {
      v8 = (int (__fastcall *)(void *, int, size_t, _DWORD))v8(ptr, 1, n, v4[2]);
      if ( !v8 )
      {
LABEL_x3FA:
        v9 = *(FILE **)(a1 + 8);
        if ( v9 )
        {
          fclose(v9);
          *(_DWORD *)(a1 + 8) = v8;
        }

        *(_DWORD *)a1 = **(_DWORD **)a1;
      }
    }
  }
  else
  {
    v7 = *(FILE **)(a1 + 8);
    if ( !v7 )
    {
      v7 = (FILE *)fopen64(v4[2], "rb");
      *(_DWORD *)(a1 + 8) = v7;
      if ( !v7 )
      {
        return -1;
      }
    }

    v8 = (int (__fastcall *)(void *, int, size_t, _DWORD))fread(ptr, 1u, n, v7);
    if ( !v8 )
    {
      goto LABEL_x3FA;
    }
  }

  return (int)v8;
}
