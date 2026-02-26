const char *__cdecl next_name(const char *names, unsigned int *len)
{
  const char *namesa; // [sp+4h] [bp-8h]

  namesa = &names[*len];
  if ( *namesa == 32 || *namesa == 61 || !*namesa )
  {
    return nullptr;
  }
  else
  {
    return first_name(namesa + 1, len);
  }
}
