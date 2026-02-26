int __fastcall reg_handle(int a1, char a2, char a3)
{
  int result; // r0
  bool v4; // cf
  char s[1024]; // [sp+1Ch] [bp+14h] BYREF
  int v7; // [sp+41Ch] [bp+414h]
  int v8; // [sp+424h] [bp+41Ch]
  unsigned __int8 v9; // [sp+42Bh] [bp+423h]
  int v10; // [sp+42Ch] [bp+424h]

  v10 = a1;
  result = CRC5_v1(a1 + 2, (unsigned __int8)(8 * (a2 - 3) + 3));
  v9 = result;
  if ( (unsigned __int8)result == (*(_BYTE *)(v10 + 8) & 0x1F) )
  {
    v8 = 3;
    LOBYTE(v7) = a3;
    BYTE1(v7) = *(_BYTE *)(v10 + 7);
    BYTE2(v7) = *(_BYTE *)(v10 + 2);
    v4 = __CFSHL__(*(unsigned __int8 *)(v10 + 5), 8);
    return add_reg_item(v7, _byteswap_ulong(*(_DWORD *)(v10 + 3)), 3);
  }

  else if ( use_syslog || opt_log_output || opt_log_level >= 0 )
  {
    snprintf(s, 1024u, "%s CRC error crc = %02x\n", "reg_handle", v9);
    return applog(0, s, 0);
  }

  return result;
}
