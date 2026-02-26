int __fastcall CONF_dump_bio(int a1, int a2)
{
  int v4; // r0
  _DWORD v6[3]; // [sp+4h] [bp-Ch] BYREF

  v4 = default_CONF_method;
  if ( !default_CONF_method )
  {
    v4 = NCONF_default();
    default_CONF_method = v4;
  }

  (*(void (__fastcall **)(_DWORD *))(v4 + 8))(v6);
  v6[2] = a1;
  return (*(int (__fastcall **)(_DWORD *, int))(v6[0] + 24))(v6, a2);
}
