void *__fastcall BHB91601_receive_func(void *arg)
{
  int v1; // r8
  int v2; // r5
  int priority_max; // r4
  pthread_t v4; // r6
  unsigned int v5; // r4
  void *result; // r0
  unsigned int v7; // r5
  sched_param sp; // [sp+4h] [bp-Ch] BYREF
  unsigned int buf[2]; // [sp+8h] [bp-8h] BYREF

  v1 = *(unsigned __int8 *)arg;
  v2 = *((unsigned __int8 *)arg + 1);
  buf[0] = 0;
  buf[1] = 0;
  priority_max = sched_get_priority_max(1);
  sp.__sched_priority = priority_max;
  v4 = pthread_self();
  if ( !pthread_setschedparam(v4, 1, &sp) )
  {
    printf("\n--- %s: IO Thread #%lx using %d priority scheduler! ", "BHB91601_receive_func", v4, priority_max);
  }

  printf("\n--- %s: which_chain = %d, which_i2c = %d\n\n", "BHB91601_receive_func", v1, v2);
  while ( 1 )
  {
    result = (void *)start_receive;
    if ( !start_receive )
    {
      break;
    }

    usleep(1000u);
    v5 = read_axi_fpga(6u) & 0x1FF;
    if ( v5 )
    {
      v7 = 0;
      do
      {
        get_return_nonce(buf);
        if ( BM1391_is_nonce_or_reg_value(buf[0]) )
        {
          if ( gBegin_Get_Nonce )
          {
            if ( BM1391_check_nonce_flag(buf[0]) )
            {
              BHB91601_check_nonce(v1, buf);
            }
          }
        }
        else
        {
          BHB91601_check_register_value(v1, buf);
        }

        ++v7;
      }
      while ( v5 > v7 );
    }
  }

  return result;
}
