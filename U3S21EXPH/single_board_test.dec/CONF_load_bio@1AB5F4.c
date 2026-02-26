int __fastcall CONF_load_bio(int a1, int a2, int a3)
{
  int v6; // r0
  int result; // r0
  _DWORD v8[2]; // [sp+4h] [bp-10h] BYREF
  int v9; // [sp+Ch] [bp-8h]

  v6 = default_CONF_method;
  if ( !default_CONF_method )
  {
    v6 = NCONF_default();
    default_CONF_method = v6;
  }

  (*(void (__fastcall **)(_DWORD *))(v6 + 8))(v8);
  v9 = a1;
  result = (*(int (__fastcall **)(_DWORD *, int, int))(v8[0] + 20))(v8, a2, a3);
  if ( result )
  {
    return v9;
  }

  return result;
}
