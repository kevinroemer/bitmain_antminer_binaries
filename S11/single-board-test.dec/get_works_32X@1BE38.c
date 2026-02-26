int get_works_32X()
{
  FILE *v0; // r1
  int work; // r0
  char s[256]; // [sp+Ch] [bp+4h] BYREF
  FILE *stream; // [sp+10Ch] [bp+104h]
  int v6; // [sp+110h] [bp+108h]
  int i; // [sp+114h] [bp+10Ch]

  memset(s, 0, sizeof(s));
  v6 = 0;
  v6 = calculate_asic_number(84);
  for ( i = 0; ; ++i )
  {
    if ( i >= v6 )
    {
      dword_163B914 = dword_163B714;
      for ( i = 0; i < v6; ++i )
      {
        if ( dword_163B914 > *((_DWORD *)&cgpu + i + 640424) )
        {
          dword_163B914 = *((_DWORD *)&cgpu + i + 640424);
        }
      }

      return 0;
    }

    sprintf(s, "%s/minertest64_%02d.bin", "/etc/config/32xPatten", i + 1);
    v0 = fopen(s, "rb");
    *((_DWORD *)&cgpu + i) = v0;
    if ( !*((_DWORD *)&cgpu + i) )
    {
      break;
    }

    work = get_work(i, 5000);
    *((_DWORD *)&cgpu + i + 640424) = work;
    fclose(*((FILE **)&cgpu + i));
  }

  if ( (unsigned int)log_level > 1 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: Open test file %s error\n", "driver-bitmain.c", 1721, s);
    }

    fclose(stream);
  }

  return -1;
}
