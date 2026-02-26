const char *__cdecl first_name(const char *names, unsigned int *len)
{
  *len = strcspn(names + 1, "|= ");
  return names + 1;
}
