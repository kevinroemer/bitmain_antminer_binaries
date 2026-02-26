int __fastcall cmd_Protocol(int a1, char *a2)
{
  *(_DWORD *)(a1 + 80) = 9;
  *(_DWORD *)(a1 + 76) = &ssl_protocol_list_25849;
  return CONF_parse_list(a2, 44, 1, (int)ssl_set_option_list, a1);
}
