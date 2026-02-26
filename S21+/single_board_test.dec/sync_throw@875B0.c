// sync.throw
void __gostk __noreturn sync_throw(string s)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  runtime_throw(s);
}
