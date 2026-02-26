// armXadd64
void __gostk armXadd64()
{
  unsigned __int64 *v0; // r1
  unsigned __int64 v1; // r4
  __int64 v2; // [sp+8h] [bp+8h]

  do
  {
    v1 = __ldrexd(v0);
    __dmb(10u);
  }
  while ( __strexd(v1 + v2, v0) );

  __dmb(11u);
}
