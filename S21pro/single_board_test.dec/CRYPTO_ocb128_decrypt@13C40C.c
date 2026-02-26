int __fastcall CRYPTO_ocb128_decrypt(int a1, _BYTE *a2, _BYTE *a3, unsigned int a4)
{
  unsigned int v4; // r4
  __int64 v5; // r6
  _BYTE *v6; // r11
  unsigned __int64 v8; // r0
  bool v9; // zf
  _BYTE *v10; // r4
  _BYTE *v11; // r8
  unsigned int v12; // r5
  unsigned __int64 v13; // r2
  int result; // r0
  __int64 v15; // r2
  _BYTE *v16; // lr
  __int64 v17; // r6
  __int64 v18; // kr00_8
  __int64 v19; // r6
  void (__fastcall *v20)(__int64 *, __int64 *, _DWORD); // r4
  __int64 v21; // r6
  int v22; // t1
  __int64 v23; // r2
  __int64 v24; // r2
  int v25; // r12
  __int64 v26; // r2
  __int64 v27; // r6
  __int64 v28; // r0
  __int64 v29; // r2
  size_t v30; // r6
  __int64 v31; // r4
  bool v32; // cf
  char v33; // r3
  int v34; // r3
  unsigned int v35; // r3
  unsigned int v36; // r2
  size_t v37; // r3
  __int64 v38; // r4
  __int64 v39; // r0
  unsigned int v40; // r3
  unsigned int v41; // r1
  unsigned __int64 v42; // [sp+10h] [bp-3Ch]
  __int64 v43; // [sp+10h] [bp-3Ch]
  _BYTE *v44; // [sp+1Ch] [bp-30h]
  unsigned __int64 v45; // [sp+20h] [bp-2Ch]
  unsigned __int64 v46; // [sp+28h] [bp-24h]
  char v48; // [sp+34h] [bp-18h]
  __int64 v49; // [sp+38h] [bp-14h] BYREF
  __int64 v50; // [sp+40h] [bp-Ch]
  _BYTE v51[4]; // [sp+48h] [bp-4h] BYREF

  v4 = a4 >> 4;
  v5 = *(_QWORD *)(a1 + 80);
  v6 = a3;
  v48 = a4;
  v8 = v5 + (a4 >> 4);
  v46 = v8;
  if ( !(a4 >> 4) )
  {
    goto LABEL_xC43C;
  }

  v9 = HIDWORD(v8) == 0;
  if ( !HIDWORD(v8) )
  {
    v9 = 1;
  }

  if ( v9 && *(_DWORD *)(a1 + 16) )
  {
    v40 = (unsigned int)v8 >> 1;
    if ( (unsigned int)v8 >> 1 )
    {
      v41 = 0;
      do
      {
        v40 >>= 1;
        ++v41;
      }
      while ( v40 );
    }
    else
    {
      v41 = 0;
    }

    result = (int)ocb_lookup_l((_DWORD *)a1, v41);
    if ( result )
    {
      (*(void (__fastcall **)(_BYTE *, _BYTE *, unsigned int, _DWORD, int, int, _DWORD, int))(a1 + 16))(
        a2,
        v6,
        v4,
        *(_DWORD *)(a1 + 12),
        *(_DWORD *)(a1 + 80) + 1,
        a1 + 120,
        *(_DWORD *)(a1 + 64),
        a1 + 136);
      v30 = v48 & 0xF;
      if ( (v48 & 0xF) == 0 )
      {
        goto LABEL_xC5BA;
      }

      goto LABEL_xC5CA;
    }
  }
  else
  {
LABEL_xC43C:
    v42 = v5 + 1;
    if ( v8 < v5 + 1 )
    {
LABEL_xC5B2:
      v30 = v48 & 0xF;
      if ( (v48 & 0xF) == 0 )
      {
LABEL_xC5BA:
        result = 1;
        *(_QWORD *)(a1 + 80) = v46;
        return result;
      }

LABEL_xC5CA:
      v43 = *(_QWORD *)(a1 + 128);
      v31 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 120) ^= *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 128) = v43 ^ v31;
      (*(void (__fastcall **)(int, __int64 *, _DWORD))a1)(a1 + 120, &v49, *(_DWORD *)(a1 + 8));
      v32 = v6 >= a2 + 4;
      if ( v6 < a2 + 4 )
      {
        v32 = a2 >= v6 + 4;
      }

      v33 = v32;
      if ( v30 <= 5 )
      {
        v33 = 0;
      }

      v34 = v33 & 1;
      if ( (((unsigned __int8)v6 | (unsigned __int8)a2) & 3) != 0 )
      {
        v34 = 0;
      }

      if ( !v34 )
      {
        *v6 = v49 ^ *a2;
        if ( v30 != 1 )
        {
          v6[1] = BYTE1(v49) ^ a2[1];
          if ( v30 != 2 )
          {
            v6[2] = BYTE2(v49) ^ a2[2];
            if ( v30 != 3 )
            {
              v6[3] = BYTE3(v49) ^ a2[3];
              if ( v30 != 4 )
              {
                v6[4] = BYTE4(v49) ^ a2[4];
                if ( v30 > 5 )
                {
                  v6[5] = BYTE5(v49) ^ a2[5];
                  if ( v30 > 6 )
                  {
                    v6[6] = BYTE6(v49) ^ a2[6];
                    if ( v30 != 7 )
                    {
                      v6[7] = HIBYTE(v49) ^ a2[7];
                      if ( v30 != 8 )
                      {
                        v6[8] = v50 ^ a2[8];
                        if ( v30 != 9 )
                        {
                          v6[9] = BYTE1(v50) ^ a2[9];
                          if ( v30 != 10 )
                          {
                            v6[10] = BYTE2(v50) ^ a2[10];
                            if ( v30 != 11 )
                            {
                              v6[11] = BYTE3(v50) ^ a2[11];
                              if ( v30 != 12 )
                              {
                                v6[12] = BYTE4(v50) ^ a2[12];
                                if ( v30 != 13 )
                                {
                                  v6[13] = BYTE5(v50) ^ a2[13];
                                  if ( v30 == 15 )
                                  {
                                    v6[14] = BYTE6(v50) ^ a2[14];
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

        goto LABEL_xC6DA;
      }

      v35 = 4 * (((v30 - 4) >> 2) + 1);
      if ( v30 - 1 <= 2 )
      {
        v35 = 0;
      }
      else
      {
        *(_DWORD *)v6 = *(_DWORD *)a2 ^ v49;
        if ( (v30 - 4) >> 2 )
        {
          *((_DWORD *)v6 + 1) = HIDWORD(v49) ^ *((_DWORD *)a2 + 1);
          if ( (v30 - 4) >> 2 != 1 )
          {
            *((_DWORD *)v6 + 2) = v50 ^ *((_DWORD *)a2 + 2);
            if ( (v30 - 4) >> 2 != 2 )
            {
              *((_DWORD *)v6 + 3) = HIDWORD(v50) ^ *((_DWORD *)a2 + 3);
            }
          }
        }

        if ( v30 == v35 )
        {
          goto LABEL_xC6DA;
        }
      }

      v36 = v35 + 1;
      v6[v35] = *((_BYTE *)&v49 + v35) ^ a2[v35];
      if ( v30 > v35 + 1 )
      {
        v37 = v35 + 2;
        v6[v36] = *((_BYTE *)&v49 + v36) ^ a2[v36];
        if ( v30 > v37 )
        {
          v6[v37] = *((_BYTE *)&v49 + v37) ^ a2[v37];
        }
      }

LABEL_xC6DA:
      v49 = 0;
      v50 = 0;
      memcpy(&v49, v6, v30);
      v51[v30 - 16] = -128;
      v38 = v50;
      v39 = *(_QWORD *)(a1 + 144);
      *(_QWORD *)(a1 + 136) ^= v49;
      *(_QWORD *)(a1 + 144) = v39 ^ v38;
      goto LABEL_xC5BA;
    }

    v10 = a3 + 16;
    v11 = a2 + 16;
    while ( 1 )
    {
      if ( (v42 & 1) != 0 )
      {
        v12 = 0;
      }
      else
      {
        v13 = v42;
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
      ++v42;
      v18 = v17 ^ v15;
      v19 = *(_QWORD *)(a1 + 128);
      *(_QWORD *)(a1 + 120) = v18;
      v11 += 16;
      v44 = v10;
      v20 = *(void (__fastcall **)(__int64 *, __int64 *, _DWORD))(a1 + 4);
      v21 = v19 ^ *(_QWORD *)(result + 8);
      *(_QWORD *)(a1 + 128) = v21;
      v22 = *((_DWORD *)v16 - 4);
      v16 -= 16;
      v23 = *((_QWORD *)v16 + 1);
      HIDWORD(v49) = *((_DWORD *)v16 + 1);
      LODWORD(v49) = v18 ^ v22;
      HIDWORD(v49) ^= HIDWORD(v18);
      v50 = v23 ^ v21;
      v20(&v49, &v49, *(_DWORD *)(a1 + 12));
      v24 = *(_QWORD *)(a1 + 120);
      v25 = HIDWORD(v49) ^ HIDWORD(v24);
      v10 = v44 + 16;
      v49 ^= v24;
      v45 = __PAIR64__(v25, v49);
      v26 = *(_QWORD *)(a1 + 136);
      v27 = v50 ^ *(_QWORD *)(a1 + 128);
      __pld(v44 + 16);
      v50 = v27;
      *(_QWORD *)(a1 + 136) = v45 ^ v26;
      v28 = v49;
      v29 = v50;
      *(_QWORD *)(a1 + 144) ^= v27;
      *((_QWORD *)v44 - 1) = v29;
      *((_QWORD *)v44 - 2) = v28;
      if ( v46 < v42 )
      {
        v6 = v44;
        goto LABEL_xC5B2;
      }
    }
  }

  return result;
}
