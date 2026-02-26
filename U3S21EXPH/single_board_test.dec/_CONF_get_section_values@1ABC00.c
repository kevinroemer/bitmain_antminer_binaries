int __fastcall CONF_get_section_values(int a1, int a2)
{
  bool v2; // zf
  int v3; // r2
  int result; // r0
  _DWORD *v5; // r0
  _DWORD v6[3]; // [sp+4h] [bp-10h] BYREF

  v2 = a1 == 0;
  if ( a1 )
  {
    v2 = a2 == 0;
  }

  v3 = v2;
  if ( v2 )
  {
    return 0;
  }

  v5 = *(_DWORD **)(a1 + 8);
  v6[0] = a2;
  v6[1] = v3;
  result = lh_retrieve(v5, (int)v6);
  if ( result )
  {
    return *(_DWORD *)(result + 8);
  }

  return result;
}
