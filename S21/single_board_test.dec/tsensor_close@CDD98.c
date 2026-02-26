int32_t __fastcall tsensor_close(uint32_t which_chain)
{
  uint32_t v2; // r6
  unsigned int v3; // r4
  uint32_t v4; // r7
  bitmain_chain_tsensor *v5; // r9
  int32_t v6; // r0
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( which_chain > 15 )
  {
    snprintf(tmp42, 2048u, " Bad T-sensor param, input chain is %d\n", which_chain);
    applog(0, tmp42, 0);
    return -2147482111;
  }
  else
  {
    v2 = 16 * which_chain;
    v3 = 0;
    v4 = 68 * which_chain;
    v5 = &g_tsensor_state[which_chain];
    if ( v5->num )
    {
      do
      {
        while ( 1 )
        {
          v6 = *(uint32_t *)((char *)&g_tsensor_state[0].bitmain_tsensor[v3].tsensor_fd + v4);
          if ( v6 )
          {
            break;
          }

          v3 = (unsigned __int8)(v3 + 1);
          if ( v5->num <= v3 )
          {
            goto LABEL_xDEA;
          }
        }

        iic_uninit(v6);
        v3 = (unsigned __int8)(v3 + 1);
      }
      while ( v5->num > v3 );
    }

LABEL_xDEA:
    memset((char *)g_tsensor_state + 4 * v2 + 4 * which_chain, 0, sizeof(bitmain_chain_tsensor));
    return 0;
  }
}
