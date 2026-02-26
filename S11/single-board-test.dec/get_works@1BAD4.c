int get_works()
{
  FILE *v0; // r1
  int work; // r0
  char s[256]; // [sp+Ch] [bp+4h] BYREF
  FILE *v5; // [sp+10Ch] [bp+104h]
  FILE *v6; // [sp+110h] [bp+108h]
  FILE *stream; // [sp+114h] [bp+10Ch]
  int v8; // [sp+118h] [bp+110h]
  int v9; // [sp+11Ch] [bp+114h]
  int v10; // [sp+120h] [bp+118h]
  int v11; // [sp+124h] [bp+11Ch]
  int v12; // [sp+128h] [bp+120h]
  int v13; // [sp+12Ch] [bp+124h]
  int v14; // [sp+130h] [bp+128h]
  int i; // [sp+134h] [bp+12Ch]

  memset(s, 0, sizeof(s));
  v13 = 84;
  v8 = 0;
  v12 = dword_FB5E28;
  v11 = dword_FB5E2C;
  v10 = dword_FB5E30;
  v9 = dword_FB5E34;
  for ( i = 0; ; ++i )
  {
    if ( i >= v13 )
    {
      dword_163B914 = dword_163B714;
      v14 = 0;
      for ( i = 0; i < v13; ++i )
      {
        if ( dword_163B914 > *((_DWORD *)&cgpu + i + 640424) )
        {
          dword_163B914 = *((_DWORD *)&cgpu + i + 640424);
          v14 = i;
        }
      }

      if ( (unsigned int)log_level > 3 )
      {
        v6 = fopen(log_file, "a+");
        if ( v6 )
        {
          fprintf(v6, "%s:%d: min work minertest[%d]:%d\n\n\n", "driver-bitmain.c", 1697, v14, dword_163B914);
        }

        fclose(v6);
      }

      if ( conf <= dword_163B914 )
      {
        return 0;
      }

      if ( (unsigned int)log_level > 1 )
      {
        v5 = fopen(log_file, "a+");
        if ( v5 )
        {
          fprintf(v5, "%s:%d: $$$$dataCount=%d, but min work subid=%d\n", "driver-bitmain.c", 1701, conf, dword_163B914);
        }

        fclose(v5);
      }

      return -1;
    }

    sprintf(s, "%s%02i.bin", byte_13CA2D4, i + 1);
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
      fprintf(stream, "%s:%d: Open test file %s error\n", "driver-bitmain.c", 1679, s);
    }

    fclose(stream);
  }

  return -1;
}
