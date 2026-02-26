void __cdecl add_dot_number(char *number)
{
  char tempStr[32]; // [sp+Ch] [bp+Ch] BYREF
  char *pstr; // [sp+2Ch] [bp+2Ch]

  remove_dot_char(number);
  strcpy(tempStr, number);
  pstr = strchr(number, 46);
  if ( pstr )
  {
    if ( (unsigned int)(pstr - number) > 3 )
    {
      memcpy(tempStr, number, pstr - number - 3);
      tempStr[pstr - number - 3] = 44;
      strcpy(&tempStr[pstr - number - 2], pstr - 3);
    }
  }

  strcpy(number, tempStr);
}
