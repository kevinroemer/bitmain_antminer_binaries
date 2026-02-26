// sync.fatal
void __gostk sync_fatal(string s)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_fatal(s);
}
