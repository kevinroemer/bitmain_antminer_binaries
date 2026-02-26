bool __cdecl Hex2Bin(char *hex, unsigned __int8 *pBytes)
{
  unsigned __int8 tmp; // [sp+Fh] [bp+Fh]
  int j; // [sp+10h] [bp+10h]
  size_t i; // [sp+14h] [bp+14h]

  j = 0;
  for ( i = 0; i < strlen(hex); ++i )
  {
    if ( (unsigned __int8)hex[i] <= 47u || (unsigned __int8)hex[i] > 57u )
    {
      if ( (unsigned __int8)hex[i] <= 96u || (unsigned __int8)hex[i] > 102u )
      {
        if ( (unsigned __int8)hex[i] <= 64u || (unsigned __int8)hex[i] > 70u )
        {
          return 0;
        }

        tmp = hex[i] - 55;
      }
      else
      {
        tmp = hex[i] - 87;
      }
    }
    else
    {
      tmp = hex[i] - 48;
    }

    if ( (i & 1) != 0 )
    {
      pBytes[j++] += tmp;
    }
    else
    {
      pBytes[j] = 16 * tmp;
    }
  }

  return 1;
}
