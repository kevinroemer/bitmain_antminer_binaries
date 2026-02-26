int __fastcall json_load_file(char *a1, int a2, char *a3)
{
  FILE *v6; // r0
  FILE *v7; // r6
  int v8; // r4
  int *v10; // r0
  char *v11; // r0

  jsonp_error_init(a3, a1);
  if ( a1 )
  {
    v6 = fopen(a1, "rb");
    v7 = v6;
    if ( v6 )
    {
      v8 = json_loadf((int)v6, a2, a3);
      fclose(v7);
      return v8;
    }
    else
    {
      v10 = _errno_location();
      v11 = strerror(*v10);
      error_set((int)a3, nullptr, "unable to open %s: %s", a1, v11);
      return 0;
    }
  }
  else
  {
    error_set((int)a3, nullptr, "wrong arguments");
    return 0;
  }
}
