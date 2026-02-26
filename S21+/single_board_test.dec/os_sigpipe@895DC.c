// os.sigpipe
void __gostk os_sigpipe()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime_systemstack();
}
