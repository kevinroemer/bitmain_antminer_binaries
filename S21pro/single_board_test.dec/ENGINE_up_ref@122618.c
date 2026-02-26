int __fastcall ENGINE_up_ref(int a1)
{
  unsigned int *v1; // r0
  unsigned int v2; // r3

  if ( a1 )
  {
    v1 = (unsigned int *)(a1 + 80);
    do
    {
      v2 = __ldrex(v1);
    }
    while ( __strex(v2 + 1, v1) );

    return 1;
  }
  else
  {
    ERR_put_error(38, 190, 67, "crypto/engine/eng_list.c", 431);
    return 0;
  }
}
