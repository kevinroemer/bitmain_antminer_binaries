int __fastcall write_id(int a1)
{
  size_t v2; // r0
  char s[14]; // [sp+8h] [bp+8h] BYREF
  __int16 v5; // [sp+16h] [bp+16h]
  FILE *stream; // [sp+18h] [bp+18h]
  unsigned __int8 i; // [sp+1Fh] [bp+1Fh]
  _BYTE vars0[8]; // [sp+20h] [bp+20h] BYREF

  strcpy(s, "Id=          ");
  v5 = 0;
  i = 0;
  printf("\n--- %s\n", "write_id");
  stream = fopen("/etc/config/Id.ini", "w");
  if ( !stream )
  {
    return printf("\n%s: open Id.ini failed\n", "write_id");
  }

  sprintf(&s[3], "%d", a1);
  for ( i = 0; i <= 12u; ++i )
  {
    printf("--- %s: hash_board_id[%d] = %c\n", "write_id", i, (unsigned __int8)vars0[i - 24]);
  }

  v2 = strlen(s);
  fwrite(s, v2, 1u, stream);
  return fclose(stream);
}
