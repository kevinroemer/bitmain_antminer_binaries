void __cdecl append_err_code(char *err_strs, const char *err_str)
{
  if ( *err_strs )
  {
    *(_WORD *)&err_strs[strlen(err_strs)] = 35;
    strncat(err_strs, err_str, 64u);
  }
  else
  {
    strcpy(err_strs, err_str);
  }
}
