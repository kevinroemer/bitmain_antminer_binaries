int get_runtime_hash_rate()
{
  _DWORD *v0; // r3
  unsigned __int64 v1; // r6
  int v2; // r2
  int v3; // t1
  __int64 v4; // r4
  unsigned __int64 v5; // r0
  unsigned __int64 v6; // r4
  FILE *v7; // r0
  FILE *v8; // r6

  v0 = rate;
  v1 = 0;
  v2 = dev + 4;
  do
  {
    while ( 1 )
    {
      v3 = *(_DWORD *)(v2 + 4);
      v2 += 4;
      if ( v3 == 1 )
      {
        break;
      }

      v0 += 2;
      if ( v0 == rate_error )
      {
        goto LABEL_xE6;
      }
    }

    v4 = *(_QWORD *)v0;
    v0 += 2;
    v1 += v4;
  }
  while ( v0 != rate_error );

LABEL_xE6:
  v5 = (unsigned __int64)((double)(v1 / (unsigned int)&unk_F4240) / 1000.0);
  v6 = v5;
  if ( (unsigned int)log_level > 4 )
  {
    v7 = fopen(log_file, "a+");
    v8 = v7;
    if ( v7 )
    {
      fprintf(v7, "%s:%d:%s: RT hash = %llu\n", "driver-btm-c5.c", 9936, "get_runtime_hash_rate", v6);
    }

    fclose(v8);
    LODWORD(v5) = v6;
  }

  return v5;
}
