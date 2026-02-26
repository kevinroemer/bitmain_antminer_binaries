int __fastcall get_work(int a1, int a2)
{
  uint32_t v3; // r0
  size_t size; // [sp+Ch] [bp+Ch] BYREF
  _DWORD *v8; // [sp+10h] [bp+10h]
  FILE *stream; // [sp+14h] [bp+14h]
  void *ptr; // [sp+18h] [bp+18h]
  size_t n; // [sp+1Ch] [bp+1Ch]
  void *v12; // [sp+20h] [bp+20h]
  int v13; // [sp+24h] [bp+24h]

  v13 = 0;
  size = 240000;
  v12 = malloc(240000u);
  fseek(*((FILE **)&cgpu + a1), 0, 2);
  n = ftell(*((FILE **)&cgpu + a1));
  fseek(*((FILE **)&cgpu + a1), 0, 0);
  ptr = malloc(n);
  n = fread(ptr, 1u, n, *((FILE **)&cgpu + a1));
  uncompress(v12, &size, ptr, n);
  free(ptr);
  *((_DWORD *)&cgpu + a1 + 168) = malloc(52 * a2);
  if ( *((_DWORD *)&cgpu + a1 + 168) )
  {
    while ( 48 * v13 < size && v13 < a2 )
    {
      v8 = (_DWORD *)(52 * v13 + *((_DWORD *)&cgpu + a1 + 168));
      memcpy(v8 + 1, (char *)v12 + 48 * v13 + 44, sizeof(_DWORD));
      v3 = htonl(v8[1]);
      v8[1] = v3;
      memcpy(v8 + 5, (char *)v12 + 48 * v13, 32u);
      memcpy(v8 + 2, (char *)v12 + 48 * v13 + 32, 12u);
      *v8 = v13++;
    }

    free(v12);
    return v13;
  }
  else
  {
    if ( (unsigned int)log_level > 1 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: malloc struct work err\n", "driver-bitmain.c", 750);
      }

      fclose(stream);
    }

    return 0;
  }
}
