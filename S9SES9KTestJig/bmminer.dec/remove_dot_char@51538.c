void __cdecl remove_dot_char(char *number)
{
  char tempStr[64]; // [sp+8h] [bp+8h] BYREF
  int j; // [sp+48h] [bp+48h]
  int i; // [sp+4Ch] [bp+4Ch]

  j = 0;
  for ( i = 0; i < strlen(number); ++i )
  {
    if ( number[i] != 44 )
    {
      tempStr[j++] = number[i];
    }
  }

  tempStr[j] = 0;
  strcpy(number, tempStr);
}
