int32_t __fastcall get_bt8d_chain(uint32_t chain)
{
  uint32_t v2; // r3
  int32_t result; // r0
  uint32_t v4; // [sp+4h] [bp-4h] BYREF

  v4 = 0;
  fpga_read(15u, &v4);
  switch ( chain )
  {
    case 0u:
      v2 = v4 & 0x3F;
      if ( (v4 & 0x3F) != 0 )
      {
        break;
      }

      return 3000000;

    case 1u:
      v2 = (v4 >> 8) & 0x3F;
      if ( !v2 )
      {
        return 3000000;
      }

      break;

    case 2u:
      v2 = HIWORD(v4) & 0x3F;
      if ( !v2 )
      {
        return 3000000;
      }

      break;

    case 3u:
      v2 = HIBYTE(v4) & 0x3F;
      if ( !v2 )
      {
        return 3000000;
      }

      break;

    default:
      return -1;
  }

  switch ( v2 )
  {
    case 1u:
      return 1500000;

    case 3u:
      return 6000000;

    case 4u:
      return 12000000;
  }

  result = 25000000;
  if ( v2 != 5 )
  {
    return 115200;
  }

  return result;
}
