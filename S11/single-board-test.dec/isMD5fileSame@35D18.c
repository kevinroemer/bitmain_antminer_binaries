bool __fastcall isMD5fileSame(const char *a1, const char *a2)
{
  char ptr[256]; // [sp+Ch] [bp+Ch] BYREF
  char s[256]; // [sp+10Ch] [bp+10Ch] BYREF
  FILE *v7; // [sp+20Ch] [bp+20Ch]
  signed int v8; // [sp+210h] [bp+210h]
  FILE *stream; // [sp+214h] [bp+214h]

  stream = fopen(a1, "rb");
  if ( !stream )
  {
    return 0;
  }

  memset(s, 0, sizeof(s));
  v8 = fread(s, 1u, 256u, stream);
  fclose(stream);
  if ( v8 <= 31 )
  {
    return 0;
  }

  v7 = fopen(a2, "rb");
  if ( !v7 )
  {
    return 0;
  }

  memset(ptr, 0, sizeof(ptr));
  v8 = fread(ptr, 1u, 256u, v7);
  fclose(v7);
  if ( v8 <= 31 )
  {
    return 0;
  }

  s[32] = 0;
  ptr[32] = 0;
  return strcmp(s, ptr) == 0;
}
