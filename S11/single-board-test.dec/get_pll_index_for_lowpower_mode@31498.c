int __fastcall get_pll_index_for_lowpower_mode(char a1)
{
  FILE *stream; // [sp+8h] [bp+8h]
  int v3; // [sp+Ch] [bp+Ch]

  switch ( a1 )
  {
    case 0:
      v3 = 67;
      break;

    case 1:
      v3 = 66;
      break;

    case 2:
      v3 = 64;
      break;

    case 3:
      v3 = 63;
      break;

    default:
      if ( (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(stream, "%s:%d: get wrong freq index for low power mode of S11\n", "main.c", 13270);
        }

        fclose(stream);
      }

      v3 = 52;
      break;
  }

  return v3;
}
