int __fastcall save_pattern_result(int a1, int a2)
{
  char src[64]; // [sp+8h] [bp+8h] BYREF
  char s[1024]; // [sp+48h] [bp+48h] BYREF
  int i; // [sp+448h] [bp+448h]
  int j; // [sp+44Ch] [bp+44Ch]

  if ( !pattern_file_fd )
  {
    pattern_file_fd = (int)fopen("/tmp/pattern_test_result_file", "w");
    if ( !pattern_file_fd )
    {
      return fclose(nullptr);
    }

    memset(s, 0, sizeof(s));
    for ( i = 0; i <= 83; ++i )
    {
      memset(src, 0, sizeof(src));
      sprintf(src, "  Asic%02d", i + 1);
      strcat(s, src);
    }

    *(_WORD *)&s[strlen(s)] = 10;
    fprintf((FILE *)pattern_file_fd, s, 0);
    fclose((FILE *)pattern_file_fd);
  }

  pattern_file_fd = (int)fopen("/tmp/pattern_test_result_file", "a+");
  if ( !pattern_file_fd )
  {
    return fclose(nullptr);
  }

  memset(src, 0, sizeof(src));
  strcpy(src, "pattern test start\n");
  fprintf((FILE *)pattern_file_fd, src, 0);
  for ( j = 0; j <= 15; ++j )
  {
    if ( is_T9_plus() )
    {
      if ( *((_DWORD *)&cgpu + j + 640568) && !*(_BYTE *)(a2 + get_board_index_S9_Hydro(j, nullptr) + 361864) )
      {
        goto LABEL_xAAE;
      }
    }

    else if ( *((_DWORD *)&cgpu + j + 640568) && !*(_BYTE *)(j + a2 + 361864) )
    {
LABEL_xAAE:
      memset(src, 0, sizeof(src));
      sprintf(src, "chain[%d] nonce status:\n", j);
      fprintf((FILE *)pattern_file_fd, src, 0);
      memset(s, 0, sizeof(s));
      for ( i = 0; i <= 83; ++i )
      {
        memset(src, 0, sizeof(src));
        sprintf(src, "  %6d", *(_DWORD *)((j << 10) + a1 + 4 * i));
        strcat(s, src);
      }

      *(_WORD *)&s[strlen(s)] = 10;
      fprintf((FILE *)pattern_file_fd, s, 0);
      continue;
    }
  }

  memset(src, 0, sizeof(src));
  strcpy(src, "pattern test over\n");
  fprintf((FILE *)pattern_file_fd, src, 0);
  return fclose((FILE *)pattern_file_fd);
}
