int32_t __fastcall fan_get_realtime_speed(bitmain_fan_id_e id)
{
  int v2; // r4
  uint32_t speed; // [sp+0h] [bp-Ch] BYREF
  uint32_t ver[2]; // [sp+4h] [bp-8h] BYREF

  speed = 0;
  v2 = 6;
  fpga_read(0, ver);
  ver[0] = LOWORD(ver[0]);
  while ( 1 )
  {
    fpga_read(1u, &speed);
    if ( ((speed >> 8) & 7) == id )
    {
      break;
    }

    usleep(10000u);
    if ( !--v2 )
    {
      return -1;
    }
  }

  if ( ver[0] == 45093 )
  {
    return 240 * (unsigned __int8)speed;
  }
  else
  {
    return 120 * (unsigned __int8)speed;
  }
}
