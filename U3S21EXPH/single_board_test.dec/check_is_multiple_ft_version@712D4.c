bool __cdecl check_is_multiple_ft_version(char *ft_version)
{
  return (*ft_version & 0xC0) == 192;
}
