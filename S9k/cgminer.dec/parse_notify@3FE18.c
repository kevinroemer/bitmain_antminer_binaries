bool __cdecl parse_notify(pool *pool, json_t *val)
{
  bool v2; // r3
  unsigned __int8 **v3; // r4
  unsigned __int8 *v4; // r0
  const char *v5; // r3
  json_t *vala; // [sp+18h] [bp+0h] BYREF
  pool *poola; // [sp+1Ch] [bp+4h]
  char tmp42[2048]; // [sp+20h] [bp+8h] BYREF
  char header[228]; // [sp+820h] [bp+808h] BYREF
  char *cb; // [sp+904h] [bp+8ECh]
  char *merkle; // [sp+908h] [bp+8F0h]
  size_t alloc_len; // [sp+90Ch] [bp+8F4h]
  size_t cb2_len; // [sp+910h] [bp+8F8h]
  size_t cb1_len; // [sp+914h] [bp+8FCh]
  bool clean; // [sp+91Bh] [bp+903h]
  char *ntime; // [sp+91Ch] [bp+904h]
  char *nbit; // [sp+920h] [bp+908h]
  char *bbversion; // [sp+924h] [bp+90Ch]
  char *coinbase2; // [sp+928h] [bp+910h]
  char *coinbase1; // [sp+92Ch] [bp+914h]
  char *prev_hash; // [sp+930h] [bp+918h]
  char *job_id; // [sp+934h] [bp+91Ch]
  int merkles; // [sp+938h] [bp+920h]
  json_t *arr; // [sp+93Ch] [bp+924h]
  unsigned __int8 *cb2; // [sp+940h] [bp+928h]
  unsigned __int8 *cb1; // [sp+944h] [bp+92Ch]
  int i; // [sp+948h] [bp+930h]
  bool ret; // [sp+94Fh] [bp+937h]

  poola = pool;
  vala = val;
  cb1 = nullptr;
  cb2 = nullptr;
  ret = 0;
  arr = json_array_get(val, 4u);
  if ( arr && arr->type == JSON_ARRAY )
  {
    merkles = json_array_size(arr);
    job_id = json_array_string(vala, 0);
    prev_hash = _json_array_string(vala, 1u);
    coinbase1 = json_array_string(vala, 2u);
    coinbase2 = json_array_string(vala, 3u);
    bbversion = _json_array_string(vala, 5u);
    nbit = _json_array_string(vala, 6u);
    ntime = _json_array_string(vala, 7u);
    v2 = json_array_get(vala, 8u) && json_array_get(vala, 8u)->type == JSON_TRUE;
    clean = v2;
    if ( !valid_ascii(job_id, "util.c", "parse_notify", 2007)
      || !valid_hex(prev_hash, "util.c", "parse_notify", 2007)
      || !valid_hex(coinbase1, "util.c", "parse_notify", 2007)
      || !valid_hex(coinbase2, "util.c", "parse_notify", 2008)
      || !valid_hex(bbversion, "util.c", "parse_notify", 2008)
      || !valid_hex(nbit, "util.c", "parse_notify", 2008)
      || !valid_hex(ntime, "util.c", "parse_notify", 2009) )
    {
      free(job_id);
      free(coinbase1);
      free(coinbase2);
    }
    else
    {
      cg_wlock_0(&poola->data_lock, "util.c", "parse_notify", 2018);
      free(poola->swork.job_id);
      poola->swork.job_id = job_id;
      snprintf(poola->prev_hash, 65u, "%s", prev_hash);
      cb1_len = strlen(coinbase1) >> 1;
      cb2_len = strlen(coinbase2) >> 1;
      snprintf(poola->bbversion, 9u, "%s", bbversion);
      snprintf(poola->nbit, 9u, "%s", nbit);
      snprintf(poola->ntime, 9u, "%s", ntime);
      poola->swork.clean = clean;
      if ( poola->next_diff > 0.0 )
      {
        poola->sdiff = poola->next_diff;
      }

      poola->coinbase_len = poola->n1_len + cb1_len + poola->n2size + cb2_len;
      alloc_len = poola->coinbase_len;
      poola->nonce2_offset = cb1_len + poola->n1_len;
      for ( i = 0; i < poola->merkles; ++i )
      {
        free(poola->swork.merkle_bin[i]);
      }

      if ( merkles )
      {
        poola->swork.merkle_bin = (unsigned __int8 **)cgrealloc(
                                                        poola->swork.merkle_bin,
                                                        4 * merkles + 1,
                                                        "util.c",
                                                        "parse_notify",
                                                        2040);
        for ( i = 0; i < merkles; ++i )
        {
          merkle = json_array_string(arr, i);
          v3 = &poola->swork.merkle_bin[i];
          *v3 = (unsigned __int8 *)cgmalloc(32u, "util.c", "parse_notify", 2045);
          if ( opt_protocol && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "merkle %d: %s", i, merkle);
            applog(7, tmp42, 0);
          }

          ret = hex2bin(poola->swork.merkle_bin[i], merkle, 32u);
          free(merkle);
          if ( !ret )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 2 )
            {
              strcpy(tmp42, "Failed to convert merkle to merkle_bin in parse_notify");
              applog(3, tmp42, 0);
            }

            goto out_unlock;
          }
        }
      }

      poola->merkles = merkles;
      if ( poola->merkles <= 1 )
      {
        ++poola->bad_work;
      }

      if ( clean )
      {
        poola->nonce2 = 0;
      }

      snprintf(
        header,
        225u,
        "%s%s%s%s%s%s%s",
        poola->bbversion,
        poola->prev_hash,
        blank_merkle,
        poola->ntime,
        poola->nbit,
        "00000000",
        workpadding);
      ret = hex2bin(poola->header_bin, header, 112u);
      if ( !ret )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          strcpy(tmp42, "Failed to convert header to header_bin in parse_notify");
          applog(3, tmp42, 0);
        }
      }
      else
      {
        cb1 = (unsigned __int8 *)&vala;
        ret = hex2bin((unsigned __int8 *)&vala, coinbase1, cb1_len);
        if ( !ret )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 2 )
          {
            strcpy(tmp42, "Failed to convert cb1 to cb1_bin in parse_notify");
            applog(3, tmp42, 0);
          }
        }
        else
        {
          cb2 = (unsigned __int8 *)&vala;
          ret = hex2bin((unsigned __int8 *)&vala, coinbase2, cb2_len);
          if ( !ret )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 2 )
            {
              strcpy(tmp42, "Failed to convert cb2 to cb2_bin in parse_notify");
              applog(3, tmp42, 0);
            }
          }
          else
          {
            free(poola->coinbase);
            v4 = (unsigned __int8 *)cgcalloc(alloc_len, 1u, "util.c", "parse_notify", 2102);
            poola->coinbase = v4;
            cg_memcpy(poola->coinbase, cb1, cb1_len, "util.c", "parse_notify", 2103);
            if ( poola->n1_len )
            {
              cg_memcpy(&poola->coinbase[cb1_len], poola->nonce1bin, poola->n1_len, "util.c", "parse_notify", 2105);
            }

            cg_memcpy(
              &poola->coinbase[poola->n2size + poola->n1_len + cb1_len],
              cb2,
              cb2_len,
              "util.c",
              "parse_notify",
              2106);
            if ( opt_debug )
            {
              cb = bin2hex(poola->coinbase, poola->coinbase_len);
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                snprintf(tmp42, 2048u, "Pool %d coinbase %s", poola->pool_no, cb);
                applog(7, tmp42, 0);
              }

              free(cb);
            }
          }
        }
      }

out_unlock:
      cg_wunlock_0(&poola->data_lock, "util.c", "parse_notify", 2115);
      if ( opt_protocol )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "job_id: %s", job_id);
          applog(7, tmp42, 0);
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "prev_hash: %s", prev_hash);
          applog(7, tmp42, 0);
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "coinbase1: %s", coinbase1);
          applog(7, tmp42, 0);
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "coinbase2: %s", coinbase2);
          applog(7, tmp42, 0);
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "bbversion: %s", bbversion);
          applog(7, tmp42, 0);
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "nbit: %s", nbit);
          applog(7, tmp42, 0);
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "ntime: %s", ntime);
          applog(7, tmp42, 0);
        }

        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          if ( clean )
          {
            v5 = "yes";
          }
          else
          {
            v5 = "no";
          }

          snprintf(tmp42, 2048u, "clean: %s", v5);
          applog(7, tmp42, 0);
        }
      }

      free(coinbase1);
      free(coinbase2);
      ++poola->getwork_requested;
      ++total_getworks;
      if ( poola == current_pool() )
      {
        opt_work_update = 1;
      }
    }
  }

  return ret;
}
