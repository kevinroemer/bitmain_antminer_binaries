void __cdecl btm_save_core_nonce(int asic, int core, int chain)
{
  if ( (unsigned int)asic <= 108 && (unsigned int)core <= 208 && (unsigned int)chain <= 16 )
  {
    if ( dev->chain_exist[chain] == 1 )
    {
      ++asic_core_nonce_num_chain[chain][asic][core];
    }
    else
    {
      printf("[%s] chain num is not exist\n", "btm_save_core_nonce");
    }
  }
  else
  {
    printf("[%s] asic[%d]-core[%d]-chain[%d] input error!!", "btm_save_core_nonce", asic, core, chain);
  }
}
