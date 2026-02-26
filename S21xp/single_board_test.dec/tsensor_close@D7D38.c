int32_t __fastcall tsensor_close(uint32_t which_chain)
{
  uint32_t v1; // r6
  uint32_t v2; // r5
  uint32_t v3; // r8
  unsigned int v4; // r4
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
    v1 = 4 * which_chain;
    v2 = which_chain << 6;
    v3 = 68 * which_chain;
    v4 = 0;
    v5 = &g_tsensor_state[which_chain];
    if ( v5->num )
    {
      do
      {
        while ( 1 )
        {
          v6 = *(uint32_t *)((char *)&g_tsensor_state[0].bitmain_tsensor[v4].tsensor_fd + v3);
          if ( v6 )
          {
            break;
          }

          v4 = (unsigned __int8)(v4 + 1);
          if ( v5->num <= v4 )
          {
            goto LABEL_xD8A;
          }
        }

        iic_uninit(v6);
        v4 = (unsigned __int8)(v4 + 1);
      }
      while ( v5->num > v4 );
    }

LABEL_xD8A:
    memset((char *)g_tsensor_state + v1 + v2, 0, sizeof(bitmain_chain_tsensor));
    return 0;
  }
}
