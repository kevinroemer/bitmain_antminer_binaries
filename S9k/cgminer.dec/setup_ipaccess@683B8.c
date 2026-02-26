void setup_ipaccess()
{
  size_t v0; // r0
  char *v1; // r3
  char *v2; // r3
  int v3; // r4
  int v4; // r4
  char *v5; // r3
  char *v6; // r3
  char *v7; // r3
  char *v8; // r3
  int v9; // r3
  int v11; // r3
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  char original[64]; // [sp+80Ch] [bp+804h] BYREF
  char tmp[64]; // [sp+84Ch] [bp+844h] BYREF
  char *dot; // [sp+88Ch] [bp+884h]
  char *slash; // [sp+890h] [bp+888h]
  char *buf; // [sp+894h] [bp+88Ch]
  char group; // [sp+89Ah] [bp+892h]
  bool ipv6; // [sp+89Bh] [bp+893h]
  int shift; // [sp+89Ch] [bp+894h]
  int i; // [sp+8A0h] [bp+898h]
  int mask; // [sp+8A4h] [bp+89Ch]
  int ipcount; // [sp+8A8h] [bp+8A0h]
  char *end; // [sp+8ACh] [bp+8A4h]
  char *comma; // [sp+8B0h] [bp+8A8h]
  char *ptr; // [sp+8B4h] [bp+8ACh]

  ipv6 = 0;
  v0 = strlen(opt_api_allow);
  buf = (char *)cgmalloc(v0 + 1, "api-btm.c", "setup_ipaccess", 4758);
  strcpy(buf, opt_api_allow);
  ipcount = 1;
  ptr = buf;
  while ( *ptr )
  {
    v1 = ptr++;
    if ( *v1 == 44 )
    {
      ++ipcount;
    }
  }

  ipaccess = (IPACCESS *)cgcalloc(ipcount, 36u, "api-btm.c", "setup_ipaccess", 4769);
  ips = 0;
  ptr = buf;
  while ( ptr && *ptr )
  {
    while ( *ptr == 32 || *ptr == 9 )
    {
      ++ptr;
    }

    if ( *ptr == 44 )
    {
      ++ptr;
    }
    else
    {
      comma = strchr(ptr, 44);
      if ( comma )
      {
        v2 = comma++;
        *v2 = 0;
      }

      strncpy(original, ptr, 64u);
      original[63] = 0;
      group = toupper(82);
      if ( ((*_ctype_b_loc())[(unsigned __int8)*ptr] & 0x400) != 0 && ptr[1] == 58 )
      {
        v3 = toupper((unsigned __int8)*ptr);
        if ( v3 == toupper(87) || (v4 = toupper((unsigned __int8)*ptr), apigroups[v4 - toupper(65)].commands) )
        {
          group = toupper((unsigned __int8)*ptr);
        }

        ptr += 2;
      }

      ipaccess[ips].group = group;
      if ( !strcmp(ptr, "0/0") )
      {
        for ( i = 0; i <= 15; ++i )
        {
          ipaccess[ips].ip.__u6_addr8[i] = 0;
          ipaccess[ips].mask.__u6_addr8[i] = 0;
        }

LABEL_x8B18:
        ++ips;
        goto popipo;
      }

      end = strchr(ptr, 47);
      if ( !end )
      {
        for ( i = 0; i <= 15; ++i )
        {
          ipaccess[ips].mask.__u6_addr8[i] = -1;
        }

        end = &ptr[strlen(ptr)];
      }

      v5 = end--;
      slash = v5;
      if ( *ptr == 91 && *end == 93 )
      {
        v6 = ptr++;
        *v6 = 0;
        v7 = end--;
        *v7 = 0;
        ipv6 = 1;
      }
      else
      {
        ipv6 = 0;
      }

      if ( *slash )
      {
        v8 = slash++;
        *v8 = 0;
        mask = atoi(slash);
        if ( mask <= 0 || (!ipv6 ? (v9 = 96) : (v9 = 0), mask += v9, mask > 128) )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            snprintf(tmp42, 2048u, "API: ignored address with invalid mask (%d) '%s'", mask, original);
            applog(3, tmp42, 0);
          }

          goto popipo;
        }

        for ( i = 0; i <= 15; ++i )
        {
          ipaccess[ips].mask.__u6_addr8[i] = 0;
        }

        i = 0;
        shift = 7;
        while ( 1 )
        {
          v11 = mask--;
          if ( v11 <= 0 )
          {
            break;
          }

          ipaccess[ips].mask.__u6_addr8[i] |= 1 << shift;
          if ( !shift-- )
          {
            ++i;
            shift = 7;
          }
        }
      }

      for ( i = 0; i <= 15; ++i )
      {
        ipaccess[ips].ip.__u6_addr8[i] = 0;
      }

      if ( ipv6 )
      {
        if ( inet_pton(10, ptr, &ipaccess[ips]) == 1 )
        {
          goto LABEL_x8A7C;
        }

        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "API: ignored invalid IPv6 address '%s'", original);
          applog(3, tmp42, 0);
        }
      }
      else
      {
        dot = strchr(ptr, 46);
        if ( dot )
        {
          dot = strchr(dot + 1, 46);
          if ( dot )
          {
            dot = strchr(dot + 1, 46);
            if ( dot )
            {
              snprintf(tmp, 64u, "::ffff:%s", ptr);
            }
            else
            {
              snprintf(tmp, 64u, "::ffff:%s.0", ptr);
            }
          }
          else
          {
            snprintf(tmp, 64u, "::ffff:%s.0.0", ptr);
          }
        }
        else
        {
          snprintf(tmp, 64u, "::ffff:%s.0.0.0", ptr);
        }

        if ( inet_pton(10, tmp, &ipaccess[ips]) == 1 )
        {
LABEL_x8A7C:
          for ( i = 0; i <= 15; ++i )
          {
            ipaccess[ips].ip.__u6_addr8[i] &= ipaccess[ips].mask.__u6_addr8[i];
          }

          goto LABEL_x8B18;
        }

        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "API: ignored invalid IPv4 address '%s' (as %s)", original, tmp);
          applog(3, tmp42, 0);
        }
      }

popipo:
      ptr = comma;
    }
  }

  free(buf);
}
