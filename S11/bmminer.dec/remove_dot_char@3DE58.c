char *__fastcall remove_dot_char(char *a1)
{
  size_t v2; // r0
  int v3; // r2
  size_t i; // r3
  int v5; // r1
  char *v6; // r4
  char v8[68]; // [sp+0h] [bp-44h] BYREF

  v2 = strlen(a1);
  v3 = 0;
  for ( i = 0; ; ++i )
  {
    v6 = &v8[v3 + 64];
    if ( i >= v2 )
    {
      break;
    }

    v5 = (unsigned __int8)a1[i];
    if ( v5 != 44 )
    {
      ++v3;
      *(v6 - 64) = v5;
    }
  }

  *(v6 - 64) = 0;
  return strcpy(a1, v8);
}
