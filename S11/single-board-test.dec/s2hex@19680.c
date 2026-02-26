int __fastcall s2hex(_BYTE *a1, _BYTE *a2, int a3)
{
  FILE *stream; // [sp+24h] [bp+14h]
  int v9; // [sp+2Ch] [bp+1Ch]
  int v10; // [sp+30h] [bp+20h]
  int i; // [sp+34h] [bp+24h]

  if ( a2 && a3 > 0 && a1 )
  {
    v10 = a3 / 2;
    v9 = a3 & 1;
    for ( i = 0; i < v10; ++i )
    {
      a1[i] = twoc2hex(a2[2 * i], a2[2 * i + 1]);
    }

    if ( v9 )
    {
      a1[i] = twoc2hex(a2[2 * i], 0);
    }

    return v9 + v10;
  }
  else
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: s2hex para error dst(%p), src(%p), inlen(%d)\n", "driver-bitmain.c", 695, a1, a2, a3);
      }

      fclose(stream);
    }

    return -1;
  }
}
