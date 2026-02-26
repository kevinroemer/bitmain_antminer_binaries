bool __fastcall check_test_process(int board_index_S9_Hydro)
{
  int v2; // [sp+4h] [bp+4h]
  int v3; // [sp+Ch] [bp+Ch] BYREF
  FILE *stream; // [sp+10h] [bp+10h]
  int v5; // [sp+14h] [bp+14h]
  int v6; // [sp+18h] [bp+18h]
  int i; // [sp+1Ch] [bp+1Ch]

  v2 = board_index_S9_Hydro;
  v6 = 0;
  v5 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      board_index_S9_Hydro = is_S9_Hydro(board_index_S9_Hydro);
      if ( board_index_S9_Hydro )
      {
        board_index_S9_Hydro = get_board_index_S9_Hydro(i, &v3);
        if ( !v3 )
        {
          ++v5;
        }
      }
      else
      {
        ++v5;
      }

      if ( *(_BYTE *)(i + v2 + 361864) )
      {
        ++v6;
      }
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, " finished %d of %d\n\n", v6, v5);
    }

    fclose(stream);
  }

  return v6 == v5;
}
