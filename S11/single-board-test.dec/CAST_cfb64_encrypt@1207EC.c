unsigned int __fastcall CAST_cfb64_encrypt(char *a1, _BYTE *a2, int a3, int a4, int a5, int *a6, unsigned int a7)
{
  unsigned int result; // r0
  int v11; // r5
  int v12; // r8
  char v13; // r2
  char v14; // t1
  int v15; // r8
  char v16; // r1
  char v17; // t1
  int v18; // r12
  unsigned int v19; // r3
  unsigned int v20; // r2
  unsigned int v21; // r3
  int v22; // r12
  unsigned int v23; // r3
  unsigned int v24; // r2
  unsigned int v25; // r3
  unsigned int v26; // [sp+0h] [bp-Ch] BYREF
  unsigned int v27; // [sp+4h] [bp-8h]

  result = a7;
  v11 = *a6;
  if ( a7 )
  {
    if ( a3 )
    {
      v15 = a3;
      if ( !v11 )
      {
        goto LABEL_x860;
      }

      while ( 1 )
      {
        v16 = *(_BYTE *)(a5 + v11);
        --v15;
        v17 = *a1++;
        *a2++ = v16 ^ v17;
        *(_BYTE *)(a5 + v11) = v16 ^ v17;
        v11 = (v11 + 1) & 7;
        if ( !v15 )
        {
          break;
        }

        if ( !v11 )
        {
LABEL_x860:
          v18 = *(unsigned __int8 *)(a5 + 2);
          v19 = _byteswap_ulong(*(_DWORD *)(a5 + 4));
          v26 = _byteswap_ulong(*(_DWORD *)a5);
          v27 = v19;
          CAST_encrypt((int *)&v26, a4);
          v20 = v26;
          v21 = v27;
          *(_BYTE *)(a5 + 3) = v26;
          result = HIBYTE(v21);
          *(_BYTE *)a5 = HIBYTE(v20);
          *(_BYTE *)(a5 + 1) = BYTE2(v20);
          *(_BYTE *)(a5 + 2) = BYTE1(v20);
          *(_BYTE *)(a5 + 7) = v21;
          *(_BYTE *)(a5 + 4) = HIBYTE(v21);
          *(_BYTE *)(a5 + 5) = BYTE2(v21);
          *(_BYTE *)(a5 + 6) = BYTE1(v21);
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
        v22 = *(unsigned __int8 *)(a5 + 2);
        v23 = _byteswap_ulong(*(_DWORD *)(a5 + 4));
        v26 = _byteswap_ulong(*(_DWORD *)a5);
        v27 = v23;
        CAST_encrypt((int *)&v26, a4);
        v24 = v26;
        v25 = v27;
        *(_BYTE *)(a5 + 3) = v26;
        result = HIBYTE(v25);
        *(_BYTE *)a5 = HIBYTE(v24);
        *(_BYTE *)(a5 + 1) = BYTE2(v24);
        *(_BYTE *)(a5 + 2) = BYTE1(v24);
        *(_BYTE *)(a5 + 7) = v25;
        *(_BYTE *)(a5 + 4) = HIBYTE(v25);
        *(_BYTE *)(a5 + 5) = BYTE2(v25);
        *(_BYTE *)(a5 + 6) = BYTE1(v25);
      }

      v13 = *(_BYTE *)(a5 + v11);
      --v12;
      v14 = *a1++;
      *(_BYTE *)(a5 + v11) = v14;
      v11 = (v11 + 1) & 7;
      *a2++ = v13 ^ v14;
    }
    while ( v12 );
  }

  *a6 = v11;
  return result;
}
