// syscall.(*Errno).Temporary
bool __gostk syscall__ptr_Errno_Temporary(unsigned int *e)
{
  int v1; // r10
  int v2; // r1
  unsigned int ***v3; // r1
  unsigned int v4; // r0
  char v6; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == *v3 )
    {
      *v3 = (unsigned int **)&v6;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  v4 = *e;
  return *e == 4 || v4 == 24 || v4 == 23 || v4 == 11 || v4 == 110;
}
