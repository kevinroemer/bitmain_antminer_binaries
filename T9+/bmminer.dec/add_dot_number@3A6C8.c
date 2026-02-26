void __fastcall add_dot_number(char *number)
{
  char *v2; // r0
  int v3; // r5
  char tempStr[32]; // [sp+0h] [bp-20h] BYREF

  remove_dot_char(number);
  strcpy(tempStr, number);
  v2 = strchr(number, 46);
  if ( v2 )
  {
    v3 = v2 - number;
    if ( (unsigned int)(v2 - number) > 3 )
    {
      memcpy(tempStr, number, v3 - 3);
      tempStr[v3 - 3] = 44;
      strcpy(&tempStr[v3 - 2], &number[v3 - 3]);
    }
  }

  strcpy(number, tempStr);
}
