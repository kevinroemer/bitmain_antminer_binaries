void check_chain()
{
  signed int hash_on_plug; // r0
  int v1; // r1
  int v2; // r2
  all_parameters *v3; // r1
  int v4; // r3
  all_parameters *v5; // r4
  char *v6; // r5
  int v7; // r2
  bool v8; // zf
  int v9; // r2
  int v10; // r3

  dev->chain_num = 0;
  hash_on_plug = get_hash_on_plug();
  if ( hash_on_plug < 0 )
  {
    if ( opt_debug )
    {
      v10 = use_syslog;
      if ( use_syslog || (v10 = opt_log_output) != 0 || (v10 = opt_log_level, opt_log_level > 6) )
      {
        check_chain_0(hash_on_plug, v1, v2, (const char *)v10);
      }
    }
  }
  else
  {
    v3 = dev;
    v4 = 0;
    v5 = dev;
    v6 = (char *)&dev->temp[5] + 2;
    do
    {
      v7 = hash_on_plug >> v4++;
      v9 = v7 & 1;
      v8 = v9 == 0;
      if ( v9 )
      {
        v3->chain_exist[0] = 1;
      }

      v3 = (all_parameters *)((char *)v3 + 4);
      if ( v9 )
      {
        LOBYTE(v9) = v6[60];
      }
      else
      {
        v5->chain_exist[0] = 0;
      }

      v5 = (all_parameters *)((char *)v5 + 4);
      if ( !v8 )
      {
        v6[60] = v9 + 1;
      }
    }
    while ( v4 != 16 );
  }
}
