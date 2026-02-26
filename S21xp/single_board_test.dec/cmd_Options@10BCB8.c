int __fastcall cmd_Options(int a1, char *a2)
{
  if ( !a2 )
  {
    return -3;
  }

  *(_DWORD *)(a1 + 80) = 15;
  *(_DWORD *)(a1 + 76) = &ssl_option_list_25890;
  return CONF_parse_list(a2, 44, 1, (int)ssl_set_option_list, a1);
}
