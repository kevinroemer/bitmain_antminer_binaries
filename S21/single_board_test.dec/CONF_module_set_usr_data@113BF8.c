int __fastcall CONF_module_set_usr_data(int result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}
