void __fastcall get_lastn_nonce_num(char *dest, int n)
{
  int v3; // r5
  int v4; // r9
  size_t v5; // r0
  char *v6; // r5
  int v7; // r3
  int v8; // r2
  int v9; // r0
  int v10; // r1
  int v11; // r10
  int v12; // r9
  int v13; // r3
  int v14; // r1
  int v15; // r5
  int v16; // r2
  int v17; // r2
  int v18; // [sp+0h] [bp-824h]
  char tmp[20]; // [sp+Ch] [bp-818h] BYREF
  char xtime[2052]; // [sp+20h] [bp-804h] BYREF

  v3 = 1;
  do
  {
    while ( 1 )
    {
      v18 = v3 + 1;
      v4 = v3 - 1;
      if ( *(&dev->pwm_value + v3) )
      {
        break;
      }

      ++v3;
      if ( v18 == 17 )
      {
        goto LABEL_x48CC;
      }
    }

    *(_DWORD *)xtime = 123;
    memset(&xtime[4], 0, 2044u);
    memset(tmp, 0, sizeof(tmp));
    sprintf(tmp, "Chain%d:{", v3);
    v5 = strlen(xtime);
    v6 = (char *)stpcpy(&xtime[v5], tmp);
    if ( n <= 0 )
    {
      v7 = 0;
    }
    else
    {
      v7 = 0;
      v8 = nonce_times % 60 - 1;
      v9 = v8 - n;
      do
      {
        v10 = v8 + (v8 < 0 ? 60 : 0);
        --v8;
        v7 += LODWORD(nonce_num[v4][0][v10]);
      }
      while ( v8 != v9 );
    }

    sprintf(tmp, "N%d=%d", 0, v7);
    strcpy(v6, tmp);
    if ( dev->max_asic_num_in_one_chain > 1u )
    {
      v11 = 1;
      v12 = 3840 * v4;
      do
      {
        if ( n <= 0 )
        {
          v13 = 0;
        }
        else
        {
          v13 = 0;
          v14 = nonce_times % 60 - 1;
          v15 = v14 - n;
          do
          {
            v16 = v14 + (v14 < 0 ? 60 : 0);
            --v14;
            v13 += LODWORD(nonce_num[0][v11][v16 + v12]);
          }
          while ( v14 != v15 );
        }

        v17 = v11++;
        sprintf(tmp, ",N%d=%d", v17, v13);
        strcat(xtime, tmp);
      }
      while ( dev->max_asic_num_in_one_chain > v11 );
    }

    strcat(xtime, "},");
    strcat(dest, xtime);
    v3 = v18;
  }
  while ( v18 != 17 );

LABEL_x48CC:
  dest[strlen(dest) - 1] = 0;
}
