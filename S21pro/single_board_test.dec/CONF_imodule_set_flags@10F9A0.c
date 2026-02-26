int __fastcall CONF_imodule_set_flags(int result, int a2)
{
  *(_DWORD *)(result + 12) = a2;
  return result;
}
