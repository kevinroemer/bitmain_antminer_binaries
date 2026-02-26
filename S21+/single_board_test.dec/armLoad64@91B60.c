// armLoad64
void __gostk armLoad64()
{
  unsigned __int64 *v0; // r1

  __ldrexd(v0);
  __dmb(11u);
}
