unsigned int __fastcall DES_ede3_cfb64_encrypt(
        unsigned __int8 *a1,
        _BYTE *a2,
        int a3,
        _DWORD *a4,
        int *a5,
        _DWORD *a6,
        unsigned __int8 *a7,
        int *a8,
        unsigned int a9)
{
  unsigned int result; // r0
  int v13; // r5
  int v14; // r8
  unsigned __int8 v15; // r2
  unsigned __int8 v16; // t1
  int v17; // r8
  unsigned __int8 v18; // r1
  char v19; // t1
  int v20; // r11
  int v21; // r2
  int v22; // r12
  __int16 v23; // r2^2
  unsigned int v24; // r3
  int v25; // r11
  int v26; // r2
  int v27; // r12
  __int16 v28; // r2^2
  unsigned int v29; // r3
  int v30; // [sp+0h] [bp-Ch] BYREF
  int v31; // [sp+4h] [bp-8h]

  result = a9;
  v13 = *a8;
  if ( a9 )
  {
    if ( a3 )
    {
      v17 = a3;
      if ( !v13 )
      {
        goto LABEL_xD20;
      }

      while ( 1 )
      {
        v18 = a7[v13];
        --v17;
        v19 = *a1++;
        *a2++ = v18 ^ v19;
        a7[v13] = v18 ^ v19;
        v13 = (v13 + 1) & 7;
        if ( !v17 )
        {
          break;
        }

        if ( !v13 )
        {
LABEL_xD20:
          v20 = (a7[6] << 16) | (a7[5] << 8);
          v21 = a7[7];
          v22 = a7[4];
          v30 = (a7[2] << 16) | (a7[1] << 8) | *a7 | (a7[3] << 24);
          v31 = v20 | v22 | (v21 << 24);
          DES_encrypt3(&v30, a4, a5, a6);
          v23 = HIWORD(v30);
          v24 = v31;
          *(_WORD *)a7 = v30;
          *((_WORD *)a7 + 1) = v23;
          result = HIBYTE(v24);
          *((_DWORD *)a7 + 1) = v24;
        }
      }
    }
  }

  else if ( a3 )
  {
    v14 = a3;
    do
    {
      if ( !v13 )
      {
        v25 = (a7[6] << 16) | (a7[5] << 8);
        v26 = a7[7];
        v27 = a7[4];
        v30 = (a7[2] << 16) | (a7[1] << 8) | *a7 | (a7[3] << 24);
        v31 = v25 | v27 | (v26 << 24);
        DES_encrypt3(&v30, a4, a5, a6);
        v28 = HIWORD(v30);
        v29 = v31;
        *(_WORD *)a7 = v30;
        *((_WORD *)a7 + 1) = v28;
        result = HIBYTE(v29);
        *((_DWORD *)a7 + 1) = v29;
      }

      v15 = a7[v13];
      --v14;
      v16 = *a1++;
      a7[v13] = v16;
      v13 = (v13 + 1) & 7;
      *a2++ = v15 ^ v16;
    }
    while ( v14 );
  }

  *a8 = v13;
  return result;
}
