// io/fs.(*FileMode).String
string __gostk io_fs__ptr_FileMode_String(unsigned int *m)
{
  int v1; // r10
  int v2; // r1
  unsigned int **v3; // r1
  unsigned int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &m == (unsigned int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !m )
  {
    runtime_panicwrap();
  }

  return io_fs_FileMode_String(*m);
}
