uint8_t __fastcall ASIC_CRC5(const uint8_t *pdata, uint32_t length)
{
  int v2; // r7
  int v3; // r2
  char v4; // r8
  int v5; // r12
  int v6; // lr
  char v7; // r9
  uint32_t v8; // r4
  unsigned int v9; // r6
  unsigned int v10; // r3
  int v11; // r3
  int v12; // r5
  uint8_t result; // r0

  if ( !length )
  {
    v11 = 1;
    result = 16;
    v12 = 1;
    v2 = 1;

LABEL_x670:
    result |= 8u;
    goto LABEL_x652;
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
    v10 = *pdata & v9;
    v9 >>= 1;
    LOBYTE(v11) = v10 ? v7 ^ 1 : v7;
    v11 = (unsigned __int8)v11;
    if ( v3 == 8 )
    {
      ++pdata;
      LOBYTE(v3) = 0;
      v9 = 128;
    }

    v12 = (unsigned __int8)(v4 ^ v11);
    v7 = v6;
    v4 = v2;
    if ( v8 >= length )
    {
      break;
    }

    v6 = v5;
    v2 = (unsigned __int8)v11;
    v5 = v12;
  }

  if ( v6 )
  {
    result = 16;
  }
  else
  {
    result = 0;
  }

  if ( v5 )
  {
    goto LABEL_x670;
  }

LABEL_x652:
  if ( v12 )
  {
    result |= 4u;
  }

  if ( v2 )
  {
    result |= 2u;
  }

  if ( v11 )
  {
    result |= 1u;
  }

  return result;
}
