int __fastcall tls1_set_groups_list(int *a1, _DWORD *a2, char *a3)
{
  int result; // r0
  int v6; // [sp+Ch] [bp-7Ch] BYREF
  _BYTE v7[120]; // [sp+10h] [bp-78h] BYREF

  v6 = 0;
  result = CONF_parse_list(a3, 58, 1, (int)nid_cb, (int)&v6);
  if ( result )
  {
    result = 1;
    if ( a1 )
    {
      return tls1_set_groups(a1, a2, (int)v7, v6);
    }
  }

  return result;
}
