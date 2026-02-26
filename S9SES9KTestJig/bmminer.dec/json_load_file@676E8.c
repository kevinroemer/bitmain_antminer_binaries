json_t *__cdecl json_load_file(const char *path, size_t flags, json_error_t *error)
{
  int *v4; // r0
  char *v5; // r0
  json_t *result; // [sp+18h] [bp+10h]
  FILE *fp; // [sp+1Ch] [bp+14h]

  jsonp_error_init(error, path);
  if ( path )
  {
    fp = fopen(path, "rb");
    if ( fp )
    {
      result = json_loadf(fp, flags, error);
      fclose(fp);
      return result;
    }
    else
    {
      v4 = _errno_location();
      v5 = strerror(*v4);
      error_set(error, nullptr, "unable to open %s: %s", path, v5);
      return nullptr;
    }
  }
  else
  {
    error_set(error, nullptr, "wrong arguments");
    return nullptr;
  }
}
