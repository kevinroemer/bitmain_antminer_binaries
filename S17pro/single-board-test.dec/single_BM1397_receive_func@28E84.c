void *__fastcall single_BM1397_receive_func(void *arg)
{
  unsigned __int8 v1; // r7
  unsigned int v2; // r4
  void *result; // r0
  unsigned int i; // r5
  unsigned int buf[2]; // [sp+0h] [bp-8h] BYREF

  v1 = *(_BYTE *)arg;
  buf[0] = 0;
  buf[1] = 0;
  while ( 1 )
  {
    result = (void *)start_receive;
    if ( !start_receive )
    {
      break;
    }

    usleep(5000u);
    v2 = read_axi_fpga(6u) & 0x1FF;
    if ( v2 )
    {
      for ( i = 0; i < v2; ++i )
      {
        get_return_nonce(buf);
        if ( (buf[0] & 2147483648) == 0 )
        {
          single_BM1397_check_register_value(v1, buf);
        }

        else if ( gBegin_Get_Nonce )
        {
          if ( (buf[0] & 0xE0) == 128 )
          {
            single_BM1397_check_nonce(v1, buf);
          }
          else
          {
            printf("%s: data = 0x%08x\n", "BM1397_check_nonce_flag", buf[0]);
          }
        }
      }
    }
  }

  return result;
}
