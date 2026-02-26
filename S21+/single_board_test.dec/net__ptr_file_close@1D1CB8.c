// net.(*file).close
void __gostk net__ptr_file_close(net_file_0 *f)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( f->file )
  {
    os__ptr_file_close(f->file->file);
  }
}
