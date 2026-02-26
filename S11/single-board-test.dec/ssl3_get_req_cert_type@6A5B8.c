int __fastcall ssl3_get_req_cert_type(int *a1, char *dest)
{
  int v2; // r3
  int v5; // r5
  int result; // r0
  unsigned int psigalgs; // r7
  int v8; // r1
  int v9; // r6
  int v10; // r3
  int v11; // r2
  int v12; // r7
  int v13; // r3
  _BOOL4 v14; // r2
  char *v15; // r7
  int v16; // [sp+4h] [bp-4h]

  v2 = a1[38];
  v5 = *(_DWORD *)(v2 + 284);
  if ( v5 )
  {
    memcpy(dest, *(const void **)(v2 + 284), *(_DWORD *)(v2 + 288));
    return *(_DWORD *)(a1[38] + 288);
  }

  psigalgs = tls12_get_psigalgs();
  if ( psigalgs )
  {
    v8 = 0;
    v9 = 0;
    v10 = v16;
    do
    {
      v11 = *(unsigned __int8 *)(v10 + 1);
      switch ( v11 )
      {
        case 2:
          v8 = 1;
          break;

        case 3:
          v5 = 1;
          break;

        case 1:
          v9 = 1;
          break;
      }

      v10 += 2;
    }
    while ( v10 - v16 < psigalgs );
  }
  else
  {
    v5 = 0;
    v8 = 0;
    v9 = 0;
  }

  v12 = *a1;
  v13 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 12);
  if ( *a1 > 768 && (v13 & 0x200) != 0 )
  {
    *dest = 21;
    dest[1] = 22;
    return 2;
  }

  v14 = (*(_DWORD *)(a1[38] + 56) & 0x30001) == 0;
  result = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 12) & 0xA;
  if ( (v13 & 0xA) != 0 )
  {
    result = v9 | v14;
    if ( v9 | v14 )
    {
      result = 1;
      *dest = 3;
    }

    if ( v8 | v14 )
    {
      dest[result++] = 4;
    }

    v12 = *a1;
  }

  if ( v12 == 768 && (v13 & 0xE) != 0 )
  {
    v15 = &dest[result];
    dest[result] = 5;
    result += 2;
    v15[1] = 6;
  }

  if ( v9 )
  {
    dest[result++] = 1;
  }

  if ( v8 )
  {
    dest[result++] = 2;
  }

  if ( (v13 & 0x60) != 0 )
  {
    if ( *a1 <= 768 )
    {
      return result;
    }

    if ( v9 | v14 )
    {
      dest[result++] = 65;
    }

    if ( v14 | v5 )
    {
      dest[result++] = 66;
    }
  }

  if ( *a1 > 768 )
  {
    if ( v5 )
    {
      dest[result++] = 64;
    }
  }

  return result;
}
