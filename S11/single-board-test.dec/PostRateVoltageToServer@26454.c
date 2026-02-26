void PostRateVoltageToServer()
{
  int BoardRate; // r0
  _DWORD v1[16]; // [sp+28h] [bp+8h]
  _DWORD v2[16]; // [sp+68h] [bp+48h]
  char s[1024]; // [sp+A8h] [bp+88h] BYREF
  int v4; // [sp+4A8h] [bp+488h]
  int i; // [sp+4ACh] [bp+48Ch]

  v4 = 0;
  for ( i = 0; i <= 15; ++i )
  {
    v2[i] = 0;
    v1[i] = 0;
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      BoardRate = GetBoardRate(i);
      v2[v4] = BoardRate;
      v1[v4++] = chain_vol_value[i];
    }
  }

  sprintf(
    s,
    "postratevol.do?minertype=S9-PLUS&minerID=%s&hashrate1=%d&hashrate2=%d&hashrate3=%d&hashrate4=%d&voltage1=%d&voltage2"
    "=%d&voltage3=%d&voltage4=%d",
    FPGA_ID_str,
    v2[0],
    v2[1],
    v2[2],
    v2[3],
    v1[0],
    v1[1],
    v1[2],
    v1[3]);
  PostMsgToTestPlatform(s);
}
