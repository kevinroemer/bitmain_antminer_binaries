// syscall.isGroupMember
bool __gostk syscall_isGroupMember(int gid)
{
  int v1; // r10
  int v2; // r1
  signed __int32 i; // r3
  retval_CA6F0 v4; // [sp+4h] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  v4 = syscall_Getgroups();
  if ( v4.err.tab )
  {
    return 0;
  }

  for ( i = 0; i < v4.gids.len; ++i )
  {
    if ( gid == v4.gids.array[i] )
    {
      return 1;
    }
  }

  return 0;
}
