int __fastcall json_load_file(const char *a1, char a2, int a3)
{
  int *v4; // r0
  char *v5; // r0
  int v10; // [sp+18h] [bp+10h]
  FILE *stream; // [sp+1Ch] [bp+14h]

  jsonp_error_init(a3, a1);
  if ( a1 )
  {
    stream = fopen(a1, "rb");
    if ( stream )
    {
      v10 = json_loadf((int)stream, a2, a3);
      fclose(stream);
      return v10;
    }
    else
    {
      v4 = _errno_location();
      v5 = strerror(*v4);
      error_set(a3, nullptr, "unable to open %s: %s", a1, v5);
      return 0;
    }
  }
  else
  {
    error_set(a3, nullptr, "wrong arguments");
    return 0;
  }
}
