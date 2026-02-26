void __fastcall remove_dot_char(char *number)
{
  int v1; // r5
  size_t v3; // r4
  size_t v4; // r2
  _BYTE *v5; // r1
  char *v6; // r0
  int v7; // r3
  char tempStr[64]; // [sp+0h] [bp-40h] BYREF
  _BYTE vars0[16]; // [sp+40h] [bp+0h] BYREF

  v1 = 0;
  v3 = 0;
  v4 = strlen(number);
  while ( 1 )
  {
    v5 = &vars0[v1];
    v6 = number;
    if ( v3 >= v4 )
    {
      break;
    }

    while ( 1 )
    {
      v7 = (unsigned __int8)number[v3++];
      if ( v7 == 44 )
      {
        break;
      }

      *(v5 - 64) = v7;
      ++v1;
      v4 = strlen(v6);
      v5 = &vars0[v1];
      v6 = number;
      if ( v3 >= v4 )
      {
        goto LABEL_x6B4;
      }
    }
  }

LABEL_x6B4:
  *(v5 - 64) = 0;
  strcpy(v6, tempStr);
}
