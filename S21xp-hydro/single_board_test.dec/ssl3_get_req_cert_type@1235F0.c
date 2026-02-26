int __fastcall ssl3_get_req_cert_type(int *a1, char *dest)
{
  int v2; // r3
  int v5; // r5
  int result; // r0
  unsigned int psigalgs; // r7
  int v8; // r0
  int v9; // r12
  int v10; // r1
  int v11; // r6
  int v12; // r3
  int v13; // r2
  int v14; // r7
  int v15; // r3
  _BOOL4 v16; // r2
  char *v17; // r7
  int v18; // [sp+4h] [bp-4h] BYREF

  v2 = a1[38];
  v5 = *(_DWORD *)(v2 + 284);
  if ( v5 )
  {
    memcpy(dest, *(const void **)(v2 + 284), *(_DWORD *)(v2 + 288));
    return *(_DWORD *)(a1[38] + 288);
  }

  psigalgs = tls12_get_psigalgs((int)a1, &v18);
  v8 = *(_DWORD *)(a1[38] + 56);
  if ( psigalgs )
  {
    v9 = v18;
    v10 = 0;
    v11 = 0;
    v12 = v18;
    do
    {
      v13 = *(unsigned __int8 *)(v12 + 1);
      switch ( v13 )
      {
        case 2:
          v10 = 1;
          break;

        case 3:
          v5 = 1;
          break;

        case 1:
          v11 = 1;
          break;
      }

      v12 += 2;
      v18 = v12;
    }
    while ( v12 - v9 < psigalgs );
  }
  else
  {
    v5 = 0;
    v10 = 0;
    v11 = 0;
  }

  v14 = *a1;
  v15 = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 12);
  if ( *a1 > 768 && (v15 & 0x200) != 0 )
  {
    *dest = 21;
    dest[1] = 22;
    return 2;
  }

  v16 = (v8 & 0x30001) == 0;
  result = *(_DWORD *)(*(_DWORD *)(a1[22] + 836) + 12) & 0xA;
  if ( (v15 & 0xA) != 0 )
  {
    result = v11 | v16;
    if ( v11 | v16 )
    {
      result = 1;
      *dest = 3;
    }

    if ( v10 | v16 )
    {
      dest[result++] = 4;
    }

    v14 = *a1;
  }

  if ( v14 == 768 && (v15 & 0xE) != 0 )
  {
    v17 = &dest[result];
    dest[result] = 5;
    result += 2;
    v17[1] = 6;
  }

  if ( v11 )
  {
    dest[result++] = 1;
  }

  if ( v10 )
  {
    dest[result++] = 2;
  }

  if ( (v15 & 0x60) != 0 )
  {
    if ( *a1 <= 768 )
    {
      return result;
    }

    if ( v11 | v16 )
    {
      dest[result++] = 65;
    }

    if ( v16 | v5 )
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
