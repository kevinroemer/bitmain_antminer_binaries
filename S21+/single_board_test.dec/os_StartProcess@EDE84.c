// os.StartProcess
retval_EDE84 __gostk os_StartProcess(string name, _slice_string argv, os_ProcAttr *attr)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  internal_testlog_Open(name);
  return os_startProcess(name, argv, attr);
}
