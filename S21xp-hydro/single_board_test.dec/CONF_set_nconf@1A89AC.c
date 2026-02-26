int __fastcall CONF_set_nconf(int a1, int a2)
{
  int v4; // r0
  int result; // r0

  v4 = default_CONF_method;
  if ( !default_CONF_method )
  {
    v4 = NCONF_default();
    default_CONF_method = v4;
  }

  result = (*(int (__fastcall **)(int))(v4 + 8))(a1);
  *(_DWORD *)(a1 + 8) = a2;
  return result;
}
