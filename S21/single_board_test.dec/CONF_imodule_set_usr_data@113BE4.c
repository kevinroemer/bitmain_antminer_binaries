int __fastcall CONF_imodule_set_usr_data(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}
