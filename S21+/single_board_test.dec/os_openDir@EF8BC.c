// os.openDir
retval_EF8BC __gostk os_openDir(string name)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  internal_testlog_Open(name);
  return os_openDirNolog(name);
}
