int __fastcall CRC5(_BYTE *a1, unsigned int a2)
{
  int v2; // r7
  unsigned __int8 v3; // r6
  int v4; // r2
  char v5; // lr
  int v6; // r12
  int v7; // r8
  char v8; // r9
  unsigned int v9; // r5
  int v10; // r11
  unsigned int v11; // r3
  int v12; // r3
  int v13; // r4
  int result; // r0

  if ( !a2 )
  {
    v12 = 1;
    result = 16;
    v13 = 1;
    v2 = 1;

LABEL_x398:
    result |= 8u;
    goto LABEL_x37A;
  }

  v2 = 1;
  v3 = 0;
  LOBYTE(v4) = 0;
  v5 = 1;
  v6 = 1;
  v7 = 1;
  v8 = 1;
  v9 = 128;
  while ( 1 )
  {
    v4 = (unsigned __int8)(v4 + 1);
    ++v3;
    v10 = v6;
    v11 = *a1 & v9;
    v9 >>= 1;
    LOBYTE(v12) = v11 ? v8 ^ 1 : v8;
    v12 = (unsigned __int8)v12;
    if ( v4 == 8 )
    {
      ++a1;
      LOBYTE(v4) = 0;
      v9 = 128;
    }

    v13 = (unsigned __int8)(v12 ^ v5);
    v8 = v7;
    v5 = v2;
    if ( a2 <= v3 )
    {
      break;
    }

    v2 = (unsigned __int8)v12;
    v6 = v13;
    v7 = v10;
  }

  if ( v7 )
  {
    result = 16;
  }
  else
  {
    result = 0;
  }

  if ( v6 )
  {
    goto LABEL_x398;
  }

LABEL_x37A:
  if ( v13 )
  {
    result |= 4u;
  }

  if ( v2 )
  {
    result |= 2u;
  }

  if ( v12 )
  {
    return result | 1;
  }

  return result;
}
