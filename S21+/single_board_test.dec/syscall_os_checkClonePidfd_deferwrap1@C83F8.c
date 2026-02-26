// syscall.os_checkClonePidfd.deferwrap1
void __gostk syscall_os_checkClonePidfd_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int **v3; // r1
  int fd; // [sp+4h] [bp-Ch] BYREF
  error_0 v5; // [sp+8h] [bp-8h]
  char v6; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == (char *)*v3 )
    {
      *v3 = &fd;
    }
  }

  v5 = syscall_Close(*(_DWORD *)(v0 + 4));
}
