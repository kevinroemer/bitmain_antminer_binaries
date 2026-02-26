unsigned int __fastcall DES_cfb64_encrypt(
        unsigned __int8 *a1,
        _BYTE *a2,
        int a3,
        int *a4,
        unsigned __int8 *a5,
        int *a6,
        unsigned int a7)
{
  unsigned int result; // r0
  int v11; // r5
  int v12; // r8
  unsigned __int8 v13; // r2
  unsigned __int8 v14; // t1
  int v15; // r8
  unsigned __int8 v16; // r1
  char v17; // t1
  int v18; // lr
  int v19; // r2
  unsigned int v20; // r3
  int v21; // lr
  int v22; // r2
  unsigned int v23; // r3
  int v24; // [sp+0h] [bp-Ch] BYREF
  int v25; // [sp+4h] [bp-8h]

  result = a7;
  v11 = *a6;
  if ( a7 )
  {
    if ( a3 )
    {
      v15 = a3;
      if ( !v11 )
      {
        goto LABEL_xBC0;
      }

      while ( 1 )
      {
        v16 = a5[v11];
        --v15;
        v17 = *a1++;
        *a2++ = v16 ^ v17;
        a5[v11] = v16 ^ v17;
        v11 = (v11 + 1) & 7;
        if ( !v15 )
        {
          break;
        }

        if ( !v11 )
        {
LABEL_xBC0:
          v18 = (a5[2] << 16) | (a5[1] << 8) | *a5 | (a5[3] << 24);
          v25 = (a5[6] << 16) | (a5[5] << 8) | a5[4] | (a5[7] << 24);
          v24 = v18;
          DES_encrypt1(&v24, a4, 1);
          v19 = v24;
          v20 = v25;
          *a5 = v24;
          result = HIWORD(v20);
          a5[1] = BYTE1(v19);
          a5[2] = BYTE2(v19);
          a5[3] = HIBYTE(v19);
          *((_DWORD *)a5 + 1) = v20;
        }
      }
    }
  }

  else if ( a3 )
  {
    v12 = a3;
    do
    {
      if ( !v11 )
      {
        v21 = (a5[2] << 16) | (a5[1] << 8) | *a5 | (a5[3] << 24);
        v25 = (a5[6] << 16) | (a5[5] << 8) | a5[4] | (a5[7] << 24);
        v24 = v21;
        DES_encrypt1(&v24, a4, 1);
        v22 = v24;
        v23 = v25;
        *a5 = v24;
        result = HIWORD(v23);
        a5[1] = BYTE1(v22);
        a5[2] = BYTE2(v22);
        a5[3] = HIBYTE(v22);
        *((_DWORD *)a5 + 1) = v23;
      }

      v13 = a5[v11];
      --v12;
      v14 = *a1++;
      a5[v11] = v14;
      v11 = (v11 + 1) & 7;
      *a2++ = v13 ^ v14;
    }
    while ( v12 );
  }

  *a6 = v11;
  return result;
}
