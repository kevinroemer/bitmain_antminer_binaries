int __fastcall bit_read(int a1, int a2)
{
  int v2; // r3
  int v3; // r3

  v2 = a2 & 7;
  if ( a2 <= 0 )
  {
    v2 = -(-a2 & 7);
  }

  switch ( v2 )
  {
    case 0:
      v3 = (*(_BYTE *)(a1 + a2 / 8) & 1) != 0;
      break;

    case 1:
      v3 = (*(_BYTE *)(a1 + a2 / 8) & 2) != 0;
      break;

    case 2:
      v3 = (*(_BYTE *)(a1 + a2 / 8) & 4) != 0;
      break;

    case 3:
      v3 = (*(_BYTE *)(a1 + a2 / 8) & 8) != 0;
      break;

    case 4:
      v3 = (*(_BYTE *)(a1 + a2 / 8) & 0x10) != 0;
      break;

    case 5:
      v3 = (*(_BYTE *)(a1 + a2 / 8) & 0x20) != 0;
      break;

    case 6:
      v3 = (*(_BYTE *)(a1 + a2 / 8) & 0x40) != 0;
      break;

    case 7:
      v3 = *(_BYTE *)(a1 + a2 / 8) >> 7;
      break;

    default:
      v3 = 0;
      break;
  }

  return v3;
}
