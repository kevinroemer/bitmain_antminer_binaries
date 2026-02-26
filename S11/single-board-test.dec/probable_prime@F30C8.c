int __fastcall probable_prime(int *a1, int a2)
{
  int result; // r0
  unsigned __int16 *v4; // r7
  _WORD *v5; // r6
  int v6; // r10
  int v7; // r11
  unsigned int v8; // r1
  __int16 v9; // r0
  unsigned int v10; // r1
  __int16 v11; // r0
  unsigned int v12; // r1
  __int16 v13; // r0
  unsigned int v14; // r1
  __int16 v15; // r0
  unsigned int v16; // r1
  int v17; // r4
  __int16 v18; // r0
  unsigned int v19; // r1
  __int16 v20; // r0
  unsigned int v21; // r1
  __int16 v22; // r0
  unsigned int v23; // r1
  __int16 v24; // r0
  unsigned int v25; // r1
  __int16 v26; // r0
  unsigned int v27; // r1
  __int16 v28; // r0
  unsigned int v29; // r1
  __int16 v30; // r0
  unsigned int v31; // r1
  __int16 v32; // r0
  unsigned int v33; // r1
  __int16 v34; // r0
  unsigned int v35; // r1
  __int16 v36; // r0
  unsigned int v37; // t1
  int v38; // r6
  __int16 v39; // r0
  _BYTE *v40; // r3
  unsigned __int16 *v41; // r7
  __int16 *v42; // r6
  int v43; // r0
  int v44; // t1
  unsigned int v45; // t1
  int i; // [sp+4h] [bp-1008h]
  _BYTE v47[4088]; // [sp+8h] [bp-1004h] BYREF
  __int16 v48; // [sp+1006h] [bp-6h] BYREF

  for ( i = a2; ; a2 = i )
  {
    result = BN_rand((int)a1, a2, 1, 1);
    if ( !result )
    {
      break;
    }

    v4 = (unsigned __int16 *)&primes;
    v5 = v47;
    v6 = 1;
    do
    {
      v7 = 2 * v6;
      v5[1] = BN_mod_word(a1, v4[1]);
      v8 = v4[2];
      __pld(&v47[2 * v6 + 22]);
      v9 = BN_mod_word(a1, v8);
      v10 = v4[3];
      v6 += 16;
      v5[2] = v9;
      v11 = BN_mod_word(a1, v10);
      v12 = v4[4];
      v5[3] = v11;
      v13 = BN_mod_word(a1, v12);
      v14 = v4[5];
      __pld((char *)&primes + v7 + 22);
      v5[4] = v13;
      v15 = BN_mod_word(a1, v14);
      v16 = v4[6];
      v17 = 2048 - v6;
      v5[5] = v15;
      v18 = BN_mod_word(a1, v16);
      v19 = v4[7];
      v5[6] = v18;
      v20 = BN_mod_word(a1, v19);
      v21 = v4[8];
      v5[7] = v20;
      v22 = BN_mod_word(a1, v21);
      v23 = v4[9];
      v5[8] = v22;
      v24 = BN_mod_word(a1, v23);
      v25 = v4[10];
      v5[9] = v24;
      v26 = BN_mod_word(a1, v25);
      v27 = v4[11];
      v5[10] = v26;
      v28 = BN_mod_word(a1, v27);
      v29 = v4[12];
      v5[11] = v28;
      v30 = BN_mod_word(a1, v29);
      v31 = v4[13];
      v5[12] = v30;
      v32 = BN_mod_word(a1, v31);
      v33 = v4[14];
      v5[13] = v32;
      v34 = BN_mod_word(a1, v33);
      v35 = v4[15];
      v5[14] = v34;
      v36 = BN_mod_word(a1, v35);
      v37 = v4[16];
      v4 += 16;
      v5[15] = v36;
      v5[16] = BN_mod_word(a1, v37);
      v5 += 16;
    }
    while ( v6 != 2033 );

    v38 = 0;
    do
    {
      v39 = BN_mod_word(a1, *(unsigned __int16 *)((char *)&primes + v38 + 4066));
      --v17;
      v40 = &v47[v38];
      v38 += 2;
      *((_WORD *)v40 + 2033) = v39;
    }
    while ( v17 );

    while ( 2 )
    {
      v41 = (unsigned __int16 *)&primes;
      v42 = (__int16 *)v47;
      while ( 1 )
      {
        v44 = (unsigned __int16)v42[1];
        ++v42;
        v43 = v44;
        v45 = v41[1];
        ++v41;
        if ( (v43 + v17) % v45 <= 1 )
        {
          break;
        }

        if ( v42 == &v48 )
        {
          return BN_add_word(a1, v17) != 0;
        }
      }

      v17 += 2;
      if ( v17 != -17862 )
      {
        continue;
      }

      break;
    }
  }

  return result;
}
