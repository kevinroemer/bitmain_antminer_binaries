// syscall.(*Errno).Timeout
bool __gostk syscall__ptr_Errno_Timeout(unsigned int *e)
{
  int v1; // r10
  int v2; // r1
  unsigned int ***v3; // r1
  char v5; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (unsigned int **)&v5;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  return *e == 11 || *e == 110;
}
