int __fastcall get_pll_index_for_lowpower_mode(int a1)
{
  int result; // r0
  FILE *v2; // r0
  FILE *v3; // r4

  switch ( a1 )
  {
    case 0:
      result = 67;
      break;

    case 1:
      result = 66;
      break;

    case 2:
      result = 64;
      break;

    case 3:
      result = 63;
      break;

    default:
      if ( (unsigned int)log_level > 3 )
      {
        v2 = fopen(log_file, "a+");
        v3 = v2;
        if ( v2 )
        {
          fprintf(
            v2,
            "%s:%d:%s: get wrong freq index for low power mode of S11\n",
            "driver-btm-c5.c",
            2587,
            "get_pll_index_for_lowpower_mode");
        }

        fclose(v3);
        result = 52;
      }
      else
      {
        result = 52;
      }

      break;
  }

  return result;
}
