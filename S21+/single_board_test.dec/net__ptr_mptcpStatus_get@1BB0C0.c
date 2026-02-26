// net.(*mptcpStatus).get
bool __gostk net__ptr_mptcpStatus_get(unsigned __int8 *m)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  string v4; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *m;
  if ( v3 == 1 )
  {
    return 1;
  }

  if ( v3 == 2 )
  {
    return 0;
  }

  v4 = internal_godebug__ptr_Setting_Value(net_multipathtcp);
  if ( v4.len != 1 || *v4.str != 49 )
  {
    return 0;
  }

  internal_godebug__ptr_Setting_IncNonDefault(net_multipathtcp);
  return 1;
}
