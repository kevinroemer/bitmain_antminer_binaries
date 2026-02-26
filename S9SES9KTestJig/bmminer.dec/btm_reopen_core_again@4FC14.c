void __cdecl btm_reopen_core_again(int asic, int core, int chain)
{
  size_t v3; // r0
  char tmp[200]; // [sp+18h] [bp+10h] BYREF

  memset(tmp, 0, sizeof(tmp));
  if ( (unsigned int)asic <= 108 && (unsigned int)core <= 208 && (unsigned int)chain <= 16 )
  {
    if ( dev->chain_exist[chain] == 1 )
    {
      printf("[%02d][%02d][%03d] open again\n", chain, asic, core);
      btm_enable_one_corebyasic(core, 0, chain, asic * dev->addrInterval);
      fd_open = fopen("/tmp/open_again.txt", "a+");
      if ( fd_open )
      {
        sprintf(tmp, "Chain[%02d]-Asic[%02d]-Core[%03d] open again\n", chain, asic, core);
        v3 = strlen(tmp);
        fwrite(tmp, v3, 1u, fd_open);
        fclose(fd_open);
      }
    }
    else
    {
      printf("[%s] chain num is not exist\n", "btm_reopen_core_again");
    }
  }
  else
  {
    printf("[%s] asic[%d]-core[%d]-chain[%d] input error!!", "btm_reopen_core_again", asic, core, chain);
  }
}
