int __fastcall CONF_free(int a1)
{
  int v2; // r0
  _DWORD v4[4]; // [sp+4h] [bp-10h] BYREF

  v2 = default_CONF_method;
  if ( !default_CONF_method )
  {
    v2 = NCONF_default();
    default_CONF_method = v2;
  }

  (*(void (__fastcall **)(_DWORD *))(v2 + 8))(v4);
  v4[2] = a1;
  return (*(int (__fastcall **)(_DWORD *))(v4[0] + 16))(v4);
}
