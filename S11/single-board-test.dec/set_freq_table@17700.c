void __fastcall set_freq_table(int *a1, int a2)
{
  void *v2; // r0
  int s[20]; // [sp+8h] [bp+8h] BYREF
  unsigned int max_index; // [sp+58h] [bp+58h]
  FILE *stream; // [sp+5Ch] [bp+5Ch]
  void *ptr; // [sp+60h] [bp+60h]
  int k; // [sp+64h] [bp+64h]
  int j; // [sp+68h] [bp+68h]
  int i; // [sp+6Ch] [bp+6Ch]
  _BYTE v12[4]; // [sp+70h] [bp+70h] BYREF

  memset(s, 0, sizeof(s));
  v2 = malloc(4 * a1[1]);
  ptr = v2;
  if ( !v2 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "Assert fail!! %s:%d: malloc fail.", "board_frq_tuning.c", 1720);
    }

    v2 = (void *)fclose(stream);
    if ( !ptr )
    {
      _assert_fail("best_freq_of_asic_quality != ((void *)0)", "board_frq_tuning.c", 1720u, "set_freq_table");
    }
  }

  max_index = 0;
  for ( i = 0; a1[1] > i; ++i )
  {
    memset(s, 0, sizeof(s));
    for ( j = 0; j <= 19; ++j )
    {
      for ( k = 0; *a1 > k; ++k )
      {
        if ( a1[256 * a2 + 86370 + k] == i + 1 )
        {
          *(_DWORD *)&v12[4 * j - 104] += a1[256 * (20 * a2 + j) + 4098 + k];
        }
      }
    }

    max_index = get_max_index(s, 20u);
    v2 = a1;
    *((_DWORD *)ptr + i) = a1[20 * a2 + 86050 + max_index];
  }

  for ( i = 0; *a1 > i; ++i )
  {
    if ( is_S9_Hydro(v2) )
    {
      if ( i % 3 )
      {
        if ( i % 3 == 1 )
        {
          j = (i - 1) / 3 + 84;
        }

        else if ( i % 3 == 2 )
        {
          j = (i - 2) / 3 + 168;
        }
      }
      else
      {
        j = i / 3;
      }
    }
    else
    {
      j = i;
    }

    v2 = (void *)(a2 << 8);
    a1[256 * a2 + 2 + j] = *((_DWORD *)ptr + a1[256 * a2 + 86370 + i] + 1073741823);
  }

  free(ptr);
}
