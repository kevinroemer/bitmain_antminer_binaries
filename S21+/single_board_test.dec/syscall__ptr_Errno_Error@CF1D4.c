// syscall.(*Errno).Error
string __gostk syscall__ptr_Errno_Error(unsigned int *e)
{
  int v1; // r10
  int v2; // r1
  unsigned int **v3; // r1
  unsigned int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (unsigned int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  return syscall_Errno_Error(*e);
}
