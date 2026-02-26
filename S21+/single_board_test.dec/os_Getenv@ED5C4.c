// os.Getenv
string __gostk os_Getenv(string key)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  internal_testlog_Getenv(key);
  return syscall_Getenv(key).value;
}
