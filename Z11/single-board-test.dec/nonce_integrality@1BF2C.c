int __fastcall nonce_integrality(unsigned __int8 a1, unsigned __int8 a2, int a3, int a4)
{
  char s[1026]; // [sp+24h] [bp+14h] BYREF
  unsigned __int16 s1; // [sp+426h] [bp+416h] BYREF
  void *dest; // [sp+428h] [bp+418h]
  int i; // [sp+42Ch] [bp+41Ch]

  for ( i = 0; i <= 15; ++i )
  {
    s1 = CRC16_v1(1456 * a2 + 91 * i + a4 + 1456 * a1, 89);
    s1 = HIBYTE(s1) | (s1 << 8);
    if ( memcmp(&s1, (const void *)(a4 + 1456 * a1 + 1456 * a2 + 91 * i + 89), 2u) )
    {
      if ( use_syslog || opt_log_output || opt_log_level >= 0 )
      {
        snprintf(
          s,
          1024u,
          "%s CRC error. cal-crc=%x, chip-crc=%02x%02x\n",
          "nonce_integrality",
          s1,
          *(unsigned __int8 *)(1456 * a2 + 91 * i + a4 + 1456 * a1 + 89),
          *(unsigned __int8 *)(1456 * a2 + 91 * i + a4 + 1456 * a1 + 90));
        applog(0, s, 0);
      }

      return -1;
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( (*(_BYTE *)(1456 * a2 + 91 * i + a4 + 1456 * a1) & 0xF) != i )
    {
      if ( use_syslog || opt_log_output || opt_log_level >= 0 )
      {
        snprintf(s, 1024u, "nonce is not continous i=%d\n", i);
        applog(0, s, 0);
      }

      return -1;
    }
  }

  for ( i = 0; i <= 14; ++i )
  {
    if ( *(unsigned __int8 *)(1456 * a2 + 91 * i + a4 + 1456 * a1 + 1) != *(unsigned __int8 *)(1456 * a2
                                                                                             + 91 * (i + 1)
                                                                                             + a4
                                                                                             + 1456 * a1
                                                                                             + 1) )
    {
      if ( use_syslog || opt_log_output || opt_log_level >= 0 )
      {
        snprintf(
          s,
          1024u,
          "chip_addr is different %02x != %02x\n",
          *(unsigned __int8 *)(1456 * a2 + 91 * i + a4 + 1456 * a1 + 1),
          *(unsigned __int8 *)(1456 * a2 + 91 * (i + 1) + a4 + 1456 * a1 + 1));
        applog(0, s, 0);
      }

      return -1;
    }
  }

  for ( i = 0; i <= 14; ++i )
  {
    if ( *(unsigned __int8 *)(1456 * a2 + 91 * i + a4 + 1456 * a1 + 2) != *(unsigned __int8 *)(1456 * a2
                                                                                             + 91 * (i + 1)
                                                                                             + a4
                                                                                             + 1456 * a1
                                                                                             + 2) )
    {
      if ( use_syslog || opt_log_output || opt_log_level >= 0 )
      {
        snprintf(
          s,
          1024u,
          "workID is different %02x != %02x\n",
          *(unsigned __int8 *)(1456 * a2 + 91 * i + a4 + 1456 * a1 + 2),
          *(unsigned __int8 *)(1456 * a2 + 91 * (i + 1) + a4 + 1456 * a1 + 2));
        applog(0, s, 0);
      }

      return -1;
    }
  }

  for ( i = 0; ; ++i )
  {
    if ( i > 14 )
    {
      dest = (void *)(1357 * a2 + a3 + 1357 * a1);
      for ( i = 0; i <= 14; ++i )
      {
        memcpy(dest, (const void *)(1456 * a2 + 91 * i + 4 + a4 + 1456 * a1), 85u);
        dest = (char *)dest + 85;
      }

      memcpy(dest, (const void *)(1456 * a2 + 1369 + a4 + 1456 * a1), 69u);
      memcpy((void *)(a3 + 1357 * a1 + 1357 * a2 + 1352), (const void *)(1456 * a2 + 1450 + a4 + 1456 * a1), 4u);
      *(_BYTE *)(1357 * a2 + a3 + 1357 * a1 + 1344) = *(_BYTE *)(1456 * a2 + a4 + 1456 * a1 + 1366);
      *(_BYTE *)(1357 * a2 + a3 + 1357 * a1 + 1345) = *(_BYTE *)(1456 * a2 + a4 + 1456 * a1 + 1367);
      *(_BYTE *)(1357 * a2 + a3 + 1357 * a1 + 1346) = *(_BYTE *)(1456 * a2 + a4 + 1456 * a1 + 1368);
      *(_BYTE *)(1357 * a2 + a3 + 1357 * a1 + 1347) = *(_BYTE *)(1456 * a2 + a4 + 1456 * a1 + 1441);
      memcpy((void *)(1357 * a2 + 1344 + a3 + 1357 * a1 + 4), (const void *)(1456 * a2 + 1442 + a4 + 1456 * a1), 4u);
      return 0;
    }

    if ( *(unsigned __int8 *)(1456 * a2 + 91 * i + a4 + 1456 * a1 + 3) != *(unsigned __int8 *)(1456 * a2
                                                                                             + 91 * (i + 1)
                                                                                             + a4
                                                                                             + 1456 * a1
                                                                                             + 3) )
    {
      break;
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level >= 0 )
  {
    snprintf(
      s,
      1024u,
      "nonceID is different %02x != %02x chipid=%d\n",
      *(unsigned __int8 *)(1456 * a2 + 91 * i + a4 + 1456 * a1 + 3),
      *(unsigned __int8 *)(1456 * a2 + 91 * (i + 1) + a4 + 1456 * a1 + 3),
      a1);
    applog(0, s, 0);
  }

  return -1;
}
