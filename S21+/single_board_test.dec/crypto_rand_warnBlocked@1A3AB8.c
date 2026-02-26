// crypto/rand.warnBlocked
void __gostk crypto_rand_warnBlocked()
{
  int v0; // r10
  int v1; // r1
  string s; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_printlock();
  s.str = (uint8 *)"crypto/rand: blocked for 60 seconds waiting to read random data from the kernel\n";
  s.len = 80;
  runtime_printstring(s);
  runtime_printunlock();
}
