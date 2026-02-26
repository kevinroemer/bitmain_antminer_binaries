void __cdecl get_lastn_nonce_num(char *dest, int n)
{
  int asic_nonce_num; // r0
  int v3; // r0
  char xtime[2048]; // [sp+Ch] [bp+Ch] BYREF
  char tmp[20]; // [sp+80Ch] [bp+80Ch] BYREF
  int j; // [sp+820h] [bp+820h]
  int i; // [sp+824h] [bp+824h]

  j = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] )
    {
      *(_DWORD *)xtime = 123;
      memset(&xtime[4], 0, 2044u);
      memset(tmp, 0, sizeof(tmp));
      sprintf(tmp, "Chain%d:{", i + 1);
      strcat(xtime, tmp);
      asic_nonce_num = get_asic_nonce_num(i, 0, n);
      sprintf(tmp, "N%d=%d", 0, asic_nonce_num);
      strcat(xtime, tmp);
      for ( j = 1; dev->max_asic_num_in_one_chain > j; ++j )
      {
        v3 = get_asic_nonce_num(i, j, n);
        sprintf(tmp, ",N%d=%d", j, v3);
        strcat(xtime, tmp);
      }

      strcat(xtime, "},");
      strcat(dest, xtime);
    }
  }

  dest[strlen(dest) - 1] = 0;
}
