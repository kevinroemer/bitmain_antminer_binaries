unsigned __int8 __fastcall CRC5(unsigned __int8 *ptr, unsigned __int8 len)
{
  int v2; // r6
  int v3; // r3
  char v4; // r8
  int v5; // r9
  int v6; // r7
  char v7; // r12
  int v8; // r4
  unsigned int v9; // r2
  int v10; // r11
  unsigned int v11; // r5
  int v12; // r5
  int v13; // r10
  int v14; // r3
  unsigned __int8 result; // r0

  if ( !len )
  {
    v12 = 1;
    v2 = 1;
    v13 = 1;
    v14 = 1;

LABEL_x90E:
    result = 16;
    goto LABEL_x8DC;
  }

  v2 = 1;
  LOBYTE(v3) = 0;
  v4 = 1;
  v5 = 1;
  v6 = 1;
  v7 = 1;
  LOBYTE(v8) = 0;
  v9 = 128;
  while ( 1 )
  {
    v3 = (unsigned __int8)(v3 + 1);
    v8 = (unsigned __int8)(v8 + 1);
    v10 = v5;
    v11 = *ptr & v9;
    v9 >>= 1;
    LOBYTE(v12) = v11 ? v7 ^ 1 : v7;
    v12 = (unsigned __int8)v12;
    if ( v3 == 8 )
    {
      ++ptr;
      LOBYTE(v3) = 0;
      v9 = 128;
    }

    v13 = (unsigned __int8)(v4 ^ v12);
    v7 = v6;
    v4 = v2;
    if ( v8 == len )
    {
      break;
    }

    v2 = (unsigned __int8)v12;
    v5 = v13;
    v6 = v10;
  }

  v14 = v5;
  result = v6;
  if ( v6 )
  {
    goto LABEL_x90E;
  }

LABEL_x8DC:
  if ( v14 )
  {
    result |= 8u;
  }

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
    result |= 1u;
  }

  return result;
}
