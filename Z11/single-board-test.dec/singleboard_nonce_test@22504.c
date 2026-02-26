void *singleboard_nonce_test()
{
  void *result; // r0
  char v2[1024]; // [sp+14h] [bp+4h] BYREF
  _BYTE s[1124]; // [sp+414h] [bp+404h] BYREF
  int i; // [sp+878h] [bp+868h]
  int v5; // [sp+87Ch] [bp+86Ch]

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v2, "Begin Nonce Test...\n");
    applog(2, v2, 0);
  }

  memset(s, 0, sizeof(s));
  memcpy(
    &s[843],
    "040000005a0995c5fe39ee678b290a2636ec3c32e26bfafb5711ee687ad3750e00000000bbd08c45cf29d96c4f1e5b9d136f2f0ffc22d6be511e"
    "204773afee519a2478db00000000000000000000000000000000000000000000000000000000000000008dc7205ab0f0131c0000000000000000"
    "aaaaad5327c5d2a66bda09d1000000000000000000000000",
    280u);
  memcpy(
    s,
    "010203042cb3d32b0b61304401cbe540448a4cacd7e98421a850503e2f0d102f1d3454151484151215484aa0ca1932037525e2eb9a22d3d3ff15"
    "02b320f8d9ca56377f56494b2cacf3377482ccd34188c1b25e04187ccf70af6e2244c3c96e5e2e3a6015d32fe451ad000e771eccb5c5e3d6beb4"
    "70359446494d25e15f87df87c3119ebd9ca813a400000000",
    280u);
  memcpy(
    &s[562],
    "0400000065747d1d1299b3422670ee656f86aa07d5dfefc485c2d2206304e6030000000067669e8d830bc95a3a2b88582f06f835ecfcfe85c92a"
    "f15d001376fb544a3db40000000000000000000000000000000000000000000000000000000000000000ee060c5ba21f0f1c4809000000000000"
    "000000000000000000000400000000000000000000000000",
    280u);
  memcpy(
    &s[281],
    "04000000a250abe4ab99767ec31b0eec43786781bf556a27b99436d831ff8e020000000002f24739336a89e32ee1081592a1d2ebbf1321c94847"
    "89cf04d3234ad531c3d80000000000000000000000000000000000000000000000000000000000000000abe6ea5add990f1cf408000000000000"
    "cda79db66d4176ca36d5ad06000000000000000000000000",
    280u);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v2, "pre sending work begin\n");
    applog(2, v2, 0);
  }

  send_work((int)s, 0, 0);
  sleep(5u);
  show_nonce_detail();
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v2, "pre sending work end\n");
    applog(2, v2, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v2, "normal send work begin \n");
    applog(2, v2, 0);
  }

  result = (void *)send_work((int)s, 0, 0);
  v5 = dword_F3650;
  while ( v5-- )
  {
    sleep(1u);
    result = show_nonce_detail();
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v2, "normal send work end \n");
    result = (void *)applog(2, v2, 0);
  }

  for ( i = 0; i <= 2; ++i )
  {
    if ( one_work_nonce_each_asic[3 * (unsigned __int8)gChain + i] >= (unsigned int)dword_F3654
      && one_work_invalid_nonce_each_asic_2[6 * (unsigned __int8)gChain + 1 + 2 * i] <= (unsigned int)dword_F3658 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          v2,
          1024u,
          "pass : asic%d valid [%d   %d], invalid[%d   %d]\n",
          i,
          one_work_nonce_each_asic[3 * (unsigned __int8)gChain + i],
          dword_F3654,
          one_work_invalid_nonce_each_asic_2[6 * (unsigned __int8)gChain + 1 + 2 * i],
          dword_F3658);
        result = (void *)applog(2, v2, 0);
      }

      nonce_test_asic_result[i] = 79;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          v2,
          1024u,
          "error: asic%d valid [%d   %d], invalid[%d   %d]\n",
          i,
          one_work_nonce_each_asic[3 * (unsigned __int8)gChain + i],
          dword_F3654,
          one_work_invalid_nonce_each_asic_2[6 * (unsigned __int8)gChain + 1 + 2 * i],
          dword_F3658);
        result = (void *)applog(2, v2, 0);
      }

      nonce_test_asic_result[i] = 88;
    }
  }

  return result;
}
