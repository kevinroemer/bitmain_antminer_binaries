char *__cdecl http_parse_result(const char *lpbuf, bool ver1_0, bool raw)
{
  char *p_end; // [sp+Ch] [bp+Ch]
  const char *p_start; // [sp+10h] [bp+10h]
  char *response; // [sp+14h] [bp+14h]

  response = nullptr;
  p_start = strchr(lpbuf, 123);
  p_end = strrchr(lpbuf, 125);
  if ( p_start && p_end )
  {
    response = (char *)sub_4B468(p_end - p_start + 2);
    memset(response, 0, p_end - p_start + 2);
    strncpy(response, p_start, p_end - p_start + 1);
  }
  else
  {
    sub_4B504("resp not find {...}");
  }

  return response;
}
