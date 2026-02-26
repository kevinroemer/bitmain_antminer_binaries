// armStore64
void __gostk armStore64()
{
  unsigned __int64 *v0; // r1
  unsigned __int64 v1; // [sp+8h] [bp+8h]

  do
  {
    __ldrexd(v0);
    __dmb(10u);
  }
  while ( __strexd(v1, v0) );

  __dmb(11u);
}
