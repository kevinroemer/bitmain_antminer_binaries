// syscall.(*Signal).String
string __gostk syscall__ptr_Signal_String(int *s)
{
  int v1; // r10
  int v2; // r1
  int **v3; // r1
  int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &s == (int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !s )
  {
    runtime_panicwrap();
  }

  return syscall_Signal_String(*s);
}
