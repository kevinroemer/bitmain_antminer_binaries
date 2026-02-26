void __cdecl freq_tuning_domain_nonce_dump(int chain)
{
  FILE *pFile_0; // [sp+8h] [bp-1Ch]
  FILE *pFile_1; // [sp+Ch] [bp-18h]
  FILE *pFile; // [sp+10h] [bp-14h]
  int domain_total; // [sp+14h] [bp-10h]
  int core_domain; // [sp+18h] [bp-Ch]
  int domain; // [sp+1Ch] [bp-8h]

  if ( log_level > 3 )
  {
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "chain %d domain_nonce_num:\n", chain);
    }

    fclose(pFile);
  }

  for ( domain = 0; domain <= 11; ++domain )
  {
    domain_total = 0;
    for ( core_domain = 0; core_domain <= 3; ++core_domain )
    {
      domain_total += domain_nonce_num[chain][domain][core_domain];
      if ( log_level > 3 )
      {
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "D[%02d]:%04d ", 4 * domain + core_domain, domain_nonce_num[chain][domain][core_domain]);
        }

        fclose(pFile_0);
      }
    }

    if ( log_level > 3 )
    {
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, " D_BIG[%02d]:%05d\n", domain, domain_total);
      }

      fclose(pFile_1);
    }
  }
}
