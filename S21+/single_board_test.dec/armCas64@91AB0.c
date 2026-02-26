// armCas64
void __gostk armCas64()
{
  unsigned __int64 *v0; // r1
  unsigned __int64 v1; // r6
  __int64 v2; // [sp+8h] [bp+8h]
  unsigned __int64 v3; // [sp+10h] [bp+10h]

  while ( 1 )
  {
    v1 = __ldrexd(v0);
    if ( v1 != v2 )
    {
      break;
    }

    __dmb(10u);
    if ( !__strexd(v3, v0) )
    {
      __dmb(11u);
      return;
    }
  }
}
