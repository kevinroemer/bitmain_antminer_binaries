// path/filepath.Abs
retval_F6670 __gostk path_filepath_Abs(string path)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return path_filepath_unixAbs(path);
}
