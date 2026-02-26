int __fastcall znyq_set_iic(unsigned __int8 a1, char a2, char a3, char a4, unsigned __int8 a5, unsigned __int8 a6)
{
  FILE *stream; // [sp+10h] [bp+8h]
  int v8; // [sp+14h] [bp+Ch]
  int v9; // [sp+14h] [bp+Ch]

  v8 = 0;
  if ( a3 )
  {
    v8 = 33554432;
  }

  if ( a4 )
  {
    v8 |= (a5 << 8) | 0x1000000;
  }

  v9 = a6 | v8 | ((a2 & 3) << 26) | (((a1 >> 3) & 0xF) << 20) | ((a1 & 7) << 16);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: value = 0x%08x\n", "power.c", 128, v9);
    }

    fclose(stream);
  }

  return set_iic(v9);
}
