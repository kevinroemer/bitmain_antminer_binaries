int __fastcall getPICChainIndexOffset(int result, int *a2, int *a3)
{
  int v5; // [sp+1Ch] [bp+Ch]
  FILE *stream; // [sp+24h] [bp+14h]
  int v7; // [sp+28h] [bp+18h]
  int v8; // [sp+2Ch] [bp+1Ch]

  v5 = result;
  switch ( result )
  {
    case 1:
      v8 = 1;
      v7 = 0;
      break;

    case 2:
      v8 = 2;
      v7 = 0;
      break;

    case 3:
      v8 = 3;
      v7 = 0;
      break;

    case 5:
      v8 = 0;
      v7 = 0;
      break;

    case 6:
      v8 = 0;
      v7 = 1;
      break;

    case 7:
      v8 = 0;
      v7 = 2;
      break;

    case 8:
      v8 = 1;
      v7 = 1;
      break;

    case 9:
      v8 = 1;
      v7 = 2;
      break;

    case 10:
      v8 = 2;
      v7 = 1;
      break;

    case 11:
      v8 = 2;
      v7 = 2;
      break;

    case 12:
      v8 = 3;
      v7 = 1;
      break;

    case 13:
      v8 = 3;
      v7 = 2;
      break;

    default:
      v8 = 0;
      v7 = 0;
      break;
  }

  *a2 = v8;
  *a3 = v7;
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: chainIndex, iicIndex, chainOffset = %d, %d, %d\n", "main.c", 1999, v5, *a2, *a3);
    }

    return fclose(stream);
  }

  return result;
}
