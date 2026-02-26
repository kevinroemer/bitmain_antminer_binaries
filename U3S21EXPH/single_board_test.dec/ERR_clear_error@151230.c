void ERR_clear_error()
{
  _DWORD *state; // r4
  void *v1; // r0
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0

  state = ERR_get_state();
  v1 = (void *)state[34];
  state[2] = 0;
  state[18] = 0;
  if ( v1 )
  {
    if ( (state[50] & 1) != 0 )
    {
      CRYPTO_free(v1);
      state[34] = 0;
    }
  }

  v2 = (void *)state[35];
  state[50] = 0;
  state[66] = 0;
  state[3] = 0;
  state[19] = 0;
  state[82] = -1;
  if ( v2 )
  {
    if ( (state[51] & 1) != 0 )
    {
      CRYPTO_free(v2);
      state[35] = 0;
    }
  }

  v3 = (void *)state[36];
  state[51] = 0;
  state[67] = 0;
  state[4] = 0;
  state[20] = 0;
  state[83] = -1;
  if ( v3 )
  {
    if ( (state[52] & 1) != 0 )
    {
      CRYPTO_free(v3);
      state[36] = 0;
    }
  }

  v4 = (void *)state[37];
  state[52] = 0;
  state[68] = 0;
  state[5] = 0;
  state[21] = 0;
  state[84] = -1;
  if ( v4 )
  {
    if ( (state[53] & 1) != 0 )
    {
      CRYPTO_free(v4);
      state[37] = 0;
    }
  }

  v5 = (void *)state[38];
  state[53] = 0;
  state[69] = 0;
  state[6] = 0;
  state[22] = 0;
  state[85] = -1;
  if ( v5 )
  {
    if ( (state[54] & 1) != 0 )
    {
      CRYPTO_free(v5);
      state[38] = 0;
    }
  }

  v6 = (void *)state[39];
  state[54] = 0;
  state[70] = 0;
  state[7] = 0;
  state[23] = 0;
  state[86] = -1;
  if ( v6 )
  {
    if ( (state[55] & 1) != 0 )
    {
      CRYPTO_free(v6);
      state[39] = 0;
    }
  }

  v7 = (void *)state[40];
  state[55] = 0;
  state[71] = 0;
  state[8] = 0;
  state[24] = 0;
  state[87] = -1;
  if ( v7 )
  {
    if ( (state[56] & 1) != 0 )
    {
      CRYPTO_free(v7);
      state[40] = 0;
    }
  }

  v8 = (void *)state[41];
  state[56] = 0;
  state[72] = 0;
  state[9] = 0;
  state[25] = 0;
  state[88] = -1;
  if ( v8 )
  {
    if ( (state[57] & 1) != 0 )
    {
      CRYPTO_free(v8);
      state[41] = 0;
    }
  }

  v9 = (void *)state[42];
  state[57] = 0;
  state[73] = 0;
  state[10] = 0;
  state[26] = 0;
  state[89] = -1;
  if ( v9 )
  {
    if ( (state[58] & 1) != 0 )
    {
      CRYPTO_free(v9);
      state[42] = 0;
    }
  }

  v10 = (void *)state[43];
  state[58] = 0;
  state[74] = 0;
  state[11] = 0;
  state[27] = 0;
  state[90] = -1;
  if ( v10 )
  {
    if ( (state[59] & 1) != 0 )
    {
      CRYPTO_free(v10);
      state[43] = 0;
    }
  }

  v11 = (void *)state[44];
  state[59] = 0;
  state[75] = 0;
  state[12] = 0;
  state[28] = 0;
  state[91] = -1;
  if ( v11 )
  {
    if ( (state[60] & 1) != 0 )
    {
      CRYPTO_free(v11);
      state[44] = 0;
    }
  }

  v12 = (void *)state[45];
  state[60] = 0;
  state[76] = 0;
  state[13] = 0;
  state[29] = 0;
  state[92] = -1;
  if ( v12 )
  {
    if ( (state[61] & 1) != 0 )
    {
      CRYPTO_free(v12);
      state[45] = 0;
    }
  }

  v13 = (void *)state[46];
  state[61] = 0;
  state[77] = 0;
  state[14] = 0;
  state[30] = 0;
  state[93] = -1;
  if ( v13 )
  {
    if ( (state[62] & 1) != 0 )
    {
      CRYPTO_free(v13);
      state[46] = 0;
    }
  }

  v14 = (void *)state[47];
  state[62] = 0;
  state[78] = 0;
  state[15] = 0;
  state[31] = 0;
  state[94] = -1;
  if ( v14 )
  {
    if ( (state[63] & 1) != 0 )
    {
      CRYPTO_free(v14);
      state[47] = 0;
    }
  }

  v15 = (void *)state[48];
  state[63] = 0;
  state[79] = 0;
  state[16] = 0;
  state[32] = 0;
  state[95] = -1;
  if ( v15 )
  {
    if ( (state[64] & 1) != 0 )
    {
      CRYPTO_free(v15);
      state[48] = 0;
    }
  }

  v16 = (void *)state[49];
  state[64] = 0;
  state[80] = 0;
  state[17] = 0;
  state[33] = 0;
  state[96] = -1;
  if ( v16 )
  {
    if ( (state[65] & 1) != 0 )
    {
      CRYPTO_free(v16);
      state[49] = 0;
    }
  }

  state[65] = 0;
  state[81] = 0;
  state[99] = 0;
  state[98] = 0;
  state[97] = -1;
}
