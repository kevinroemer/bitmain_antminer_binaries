int __fastcall CRYPTO_ocb128_encrypt(int a1, _BYTE *a2, _BYTE *a3, unsigned int a4)
{
  unsigned int v4; // r4
  __int64 v5; // r6
  _BYTE *v6; // r11
  unsigned __int64 v8; // r0
  bool v9; // zf
  _BYTE *v10; // r6
  _BYTE *v11; // r8
  unsigned int v12; // r4
  unsigned __int64 v13; // r2
  int result; // r0
  __int64 v15; // r2
  _BYTE *v16; // lr
  __int64 v17; // r4
  int v18; // r12
  int v19; // r11
  __int64 v20; // r4
  __int64 v21; // r4
  unsigned int v22; // t1
  __int64 v23; // r2
  unsigned __int64 v24; // r6
  __int64 v25; // r6
  __int64 v26; // r2
  __int64 v27; // r4
  __int64 v28; // r0
  unsigned int v29; // r11
  int v30; // r12
  __int64 v31; // r0
  __int64 v32; // r2
  size_t v33; // r6
  __int64 v34; // r4
  bool v35; // cf
  char v36; // r3
  int v37; // r3
  unsigned int v38; // r3
  unsigned int v39; // r2
  size_t v40; // r3
  __int64 v41; // r4
  __int64 v42; // r0
  unsigned int v43; // r3
  unsigned int v44; // r1
  unsigned __int64 v45; // [sp+10h] [bp-34h]
  __int64 v46; // [sp+10h] [bp-34h]
  _BYTE *v47; // [sp+1Ch] [bp-28h]
  unsigned __int64 v48; // [sp+20h] [bp-24h]
  char v50; // [sp+2Ch] [bp-18h]
  unsigned __int64 v51; // [sp+30h] [bp-14h] BYREF
  __int64 v52; // [sp+38h] [bp-Ch]
  _BYTE v53[4]; // [sp+40h] [bp-4h] BYREF

  v4 = a4 >> 4;
  v5 = *(_QWORD *)(a1 + 80);
  v6 = a3;
  v50 = a4;
  v8 = v5 + (a4 >> 4);
  v48 = v8;
  if ( !(a4 >> 4) )
  {
    goto LABEL_x9DE0;
  }

  v9 = HIDWORD(v8) == 0;
  if ( !HIDWORD(v8) )
  {
    v9 = 1;
  }

  if ( v9 && *(_DWORD *)(a1 + 16) )
  {
    v43 = (unsigned int)v8 >> 1;
    if ( (unsigned int)v8 >> 1 )
    {
      v44 = 0;
      do
      {
        v43 >>= 1;
        ++v44;
      }
      while ( v43 );
    }
    else
    {
      v44 = 0;
    }

    result = (int)ocb_lookup_l((_DWORD *)a1, v44);
    if ( result )
    {
      (*(void (__fastcall **)(_BYTE *, _BYTE *, unsigned int, _DWORD, int, int, _DWORD, int))(a1 + 16))(
        a2,
        v6,
        v4,
        *(_DWORD *)(a1 + 8),
        *(_DWORD *)(a1 + 80) + 1,
        a1 + 120,
        *(_DWORD *)(a1 + 64),
        a1 + 136);
      v33 = v50 & 0xF;
      if ( (v50 & 0xF) == 0 )
      {
        goto LABEL_x9F46;
      }

      goto LABEL_x9F56;
    }
  }
  else
  {
LABEL_x9DE0:
    v45 = v5 + 1;
    if ( v8 < v5 + 1 )
    {
LABEL_x9F3E:
      v33 = v50 & 0xF;
      if ( (v50 & 0xF) == 0 )
      {
LABEL_x9F46:
        result = 1;
        *(_QWORD *)(a1 + 80) = v48;
        return result;
      }

LABEL_x9F56:
      v46 = *(_QWORD *)(a1 + 128);
      v34 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 120) ^= *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 128) = v46 ^ v34;
      (*(void (__fastcall **)(int, unsigned __int64 *, _DWORD))a1)(a1 + 120, &v51, *(_DWORD *)(a1 + 8));
      v35 = v6 >= a2 + 4;
      if ( v6 < a2 + 4 )
      {
        v35 = a2 >= v6 + 4;
      }

      v36 = v35;
      if ( v33 <= 5 )
      {
        v36 = 0;
      }

      v37 = v36 & 1;
      if ( (((unsigned __int8)v6 | (unsigned __int8)a2) & 3) != 0 )
      {
        v37 = 0;
      }

      if ( !v37 )
      {
        *v6 = v51 ^ *a2;
        if ( v33 != 1 )
        {
          v6[1] = BYTE1(v51) ^ a2[1];
          if ( v33 != 2 )
          {
            v6[2] = BYTE2(v51) ^ a2[2];
            if ( v33 != 3 )
            {
              v6[3] = BYTE3(v51) ^ a2[3];
              if ( v33 != 4 )
              {
                v6[4] = BYTE4(v51) ^ a2[4];
                if ( v33 > 5 )
                {
                  v6[5] = BYTE5(v51) ^ a2[5];
                  if ( v33 > 6 )
                  {
                    v6[6] = BYTE6(v51) ^ a2[6];
                    if ( v33 != 7 )
                    {
                      v6[7] = HIBYTE(v51) ^ a2[7];
                      if ( v33 != 8 )
                      {
                        v6[8] = v52 ^ a2[8];
                        if ( v33 != 9 )
                        {
                          v6[9] = BYTE1(v52) ^ a2[9];
                          if ( v33 != 10 )
                          {
                            v6[10] = BYTE2(v52) ^ a2[10];
                            if ( v33 != 11 )
                            {
                              v6[11] = BYTE3(v52) ^ a2[11];
                              if ( v33 != 12 )
                              {
                                v6[12] = BYTE4(v52) ^ a2[12];
                                if ( v33 != 13 )
                                {
                                  v6[13] = BYTE5(v52) ^ a2[13];
                                  if ( v33 == 15 )
                                  {
                                    v6[14] = BYTE6(v52) ^ a2[14];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }

        goto LABEL_xA066;
      }

      v38 = 4 * (((v33 - 4) >> 2) + 1);
      if ( v33 - 1 <= 2 )
      {
        v38 = 0;
      }
      else
      {
        *(_DWORD *)v6 = *(_DWORD *)a2 ^ v51;
        if ( (v33 - 4) >> 2 )
        {
          *((_DWORD *)v6 + 1) = HIDWORD(v51) ^ *((_DWORD *)a2 + 1);
          if ( (v33 - 4) >> 2 != 1 )
          {
            *((_DWORD *)v6 + 2) = v52 ^ *((_DWORD *)a2 + 2);
            if ( (v33 - 4) >> 2 != 2 )
            {
              *((_DWORD *)v6 + 3) = HIDWORD(v52) ^ *((_DWORD *)a2 + 3);
            }
          }
        }

        if ( v33 == v38 )
        {
          goto LABEL_xA066;
        }
      }

      v39 = v38 + 1;
      v6[v38] = *((_BYTE *)&v51 + v38) ^ a2[v38];
      if ( v33 > v38 + 1 )
      {
        v40 = v38 + 2;
        v6[v39] = *((_BYTE *)&v51 + v39) ^ a2[v39];
        if ( v33 > v40 )
        {
          v6[v40] = *((_BYTE *)&v51 + v40) ^ a2[v40];
        }
      }

LABEL_xA066:
      v51 = 0;
      v52 = 0;
      memcpy(&v51, a2, v33);
      v53[v33 - 16] = -128;
      v41 = v52;
      v42 = *(_QWORD *)(a1 + 144);
      *(_QWORD *)(a1 + 136) ^= v51;
      *(_QWORD *)(a1 + 144) = v42 ^ v41;
      goto LABEL_x9F46;
    }

    v10 = a3 + 16;
    v11 = a2 + 16;
    while ( 1 )
    {
      if ( (v45 & 1) != 0 )
      {
        v12 = 0;
      }
      else
      {
        v13 = v45;
        v12 = 0;
        do
        {
          v13 >>= 1;
          ++v12;
        }
        while ( (v13 & 1) == 0 );
      }

      result = (int)ocb_lookup_l((_DWORD *)a1, v12);
      if ( !result )
      {
        break;
      }

      v15 = *(_QWORD *)result;
      v16 = v11;
      v17 = *(_QWORD *)(a1 + 120);
      __pld(v11 + 16);
      a2 = v11;
      ++v45;
      HIDWORD(v15) ^= HIDWORD(v17);
      v18 = HIDWORD(v15);
      LODWORD(v15) = v17 ^ v15;
      v19 = v15;
      v20 = *(_QWORD *)(a1 + 128);
      *(_QWORD *)(a1 + 120) = v15;
      v11 += 16;
      v47 = v10;
      v21 = v20 ^ *(_QWORD *)(result + 8);
      *(_QWORD *)(a1 + 128) = v21;
      v22 = *((_DWORD *)v16 - 4);
      v16 -= 16;
      v23 = *((_QWORD *)v16 + 1);
      v51 = __PAIR64__(*((_DWORD *)v16 + 1), v22);
      v52 = v23;
      v24 = v51;
      LODWORD(v51) = v19 ^ v22;
      HIDWORD(v51) ^= v18;
      *(_QWORD *)(a1 + 136) ^= v24;
      v25 = *(_QWORD *)(a1 + 144);
      v26 = v23 ^ v21;
      v27 = v52;
      v52 = v26;
      LODWORD(v26) = *(_DWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 144) = v25 ^ v27;
      (*(void (__fastcall **)(unsigned __int64 *, unsigned __int64 *, _DWORD))a1)(&v51, &v51, v26);
      v28 = *(_QWORD *)(a1 + 120);
      v29 = v51 ^ v28;
      v30 = HIDWORD(v51) ^ HIDWORD(v28);
      v31 = *(_QWORD *)(a1 + 128);
      v10 = v47 + 16;
      v32 = v52;
      __pld(v47 + 16);
      v51 = __PAIR64__(v30, v29);
      v52 = v32 ^ v31;
      *((_DWORD *)v47 - 3) = v30;
      *((_QWORD *)v47 - 1) = v32 ^ v31;
      *((_DWORD *)v47 - 4) = v29;
      if ( v48 < v45 )
      {
        v6 = v47;
        goto LABEL_x9F3E;
      }
    }
  }

  return result;
}
