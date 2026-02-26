// io/fs.(*FileMode).IsDir
bool __gostk io_fs__ptr_FileMode_IsDir(unsigned int *m)
{
  int v1; // r10
  int v2; // r1
  unsigned int ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int ****)(v1 + 16);
  if ( v3 )
  {
    if ( &m == *v3 )
    {
      *v3 = (unsigned int **)&v4;
    }
  }

  if ( !m )
  {
    runtime_panicwrap();
  }

  return (*m & 2147483648) != 0;
}
