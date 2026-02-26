unsigned int hw_test_customized()
{
  unsigned int result; // r0
  char v1[1024]; // [sp+14h] [bp+4h] BYREF
  _BYTE s[1124]; // [sp+414h] [bp+404h] BYREF
  int i; // [sp+878h] [bp+868h]
  int v4; // [sp+87Ch] [bp+86Ch]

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
  set_address();
  usleep(200000u);
  read_register(0, 1, 0, 0);
  result = sleep(1u);
  v4 = 0;
  while ( v4 <= 300 )
  {
    for ( i = 0; i <= 3; ++i )
    {
      send_work((int)&s[281 * i], 0, 0);
      result = sleep(30u);
      v4 += 30;
      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(v1, 1024u, "seconds %d\n", v4);
        result = applog(2, v1, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        strcpy(v1, "asic        1       2       3       4\n");
        result = applog(2, v1, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          v1,
          1024u,
          "valid       %d      %d      %d      %d\n",
          nonce_num_each_asic[0],
          dword_47E00,
          dword_47E04,
          nonce_invalid_num_each_asic[0]);
        result = applog(2, v1, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          v1,
          1024u,
          "invalid-1   %d      %d      %d      %d\n",
          nonce_invalid_num_each_asic_2[0],
          dword_47E1C,
          dword_47E24,
          one_work_nonce_each_asic[0]);
        result = applog(2, v1, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 1 )
      {
        snprintf(
          v1,
          1024u,
          "invalid-2   %d      %d      %d      %d\n",
          dword_47E18,
          dword_47E20,
          dword_47E28,
          dword_47E30);
        result = applog(2, v1, 0);
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v1, "test finished\n");
    return applog(2, v1, 0);
  }

  return result;
}
