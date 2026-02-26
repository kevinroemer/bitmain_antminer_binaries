// os.Stat
retval_F25FC __gostk os_Stat(string name)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  internal_testlog_Stat(name);
  return os_statNolog(name);
}
