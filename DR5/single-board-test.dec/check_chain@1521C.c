int check_chain()
{
  int v0; // r0
  unsigned int v3; // [sp+4h] [bp+4h] BYREF
  unsigned __int8 v4; // [sp+8h] [bp+8h]

  v0 = printf("--- %s\n", "check_chain");
  if ( platform_init(v0) )
  {
    puts("platform init failed!");
    return -1;
  }
  else
  {
    get_system_capability(&v3);
    if ( v3 == 1 )
    {
      gChain = v4;
      chain_info[2 * v4] = v4;
      chain_info[2 * (unsigned __int8)gChain + 1] = 0;
      printf("gChain = %d\n", (unsigned __int8)gChain);
      return 0;
    }
    else
    {
      if ( v3 <= 1 )
      {
        puts("no hash board inserted");
      }
      else
      {
        puts("test zhiju only support 1 plug");
      }

      return -1;
    }
  }
}
