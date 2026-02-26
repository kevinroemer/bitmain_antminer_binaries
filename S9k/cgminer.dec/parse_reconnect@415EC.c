bool __cdecl parse_reconnect(pool *pool, json_t *val)
{
  json_t *v2; // r0
  json_t *v4; // r0
  json_t *v5; // r0
  char v7[256]; // [sp+8h] [bp-108h] BYREF
  json_t *vala; // [sp+110h] [bp+0h]
  pool *poola; // [sp+114h] [bp+4h]
  char tmp42[2048]; // [sp+118h] [bp+8h] BYREF
  char address[256]; // [sp+918h] [bp+808h] BYREF
  char *stratum_port; // [sp+A18h] [bp+908h] BYREF
  char *sockaddr_url; // [sp+A1Ch] [bp+90Ch] BYREF
  char *tmp; // [sp+A20h] [bp+910h]
  int port_no; // [sp+A24h] [bp+914h]
  char *dot_reconnect; // [sp+A28h] [bp+918h]
  char *dot_pool; // [sp+A2Ch] [bp+91Ch]
  char *port; // [sp+A30h] [bp+920h]
  char *url; // [sp+A34h] [bp+924h]

  poola = pool;
  vala = val;
  memset(address, 0, 255u);
  v2 = json_array_get(vala, 0);
  url = (char *)json_string_value(v2);
  if ( !url )
  {
    url = poola->sockaddr_url;

LABEL_x177E:
    v4 = json_array_get(vala, 1u);
    port_no = json_integer_value(v4);
    if ( port_no )
    {
      port = v7;
      sprintf(v7, "%d", port_no);
    }
    else
    {
      v5 = json_array_get(vala, 1u);
      port = (char *)json_string_value(v5);
      if ( !port )
      {
        port = poola->stratum_port;
      }
    }

    snprintf(address, 254u, "%s:%s", url, port);
    if ( !extract_sockaddr(address, &sockaddr_url, &stratum_port) )
    {
      return 0;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Stratum reconnect requested from pool %d to %s", poola->pool_no, address);
      applog(4, tmp42, 0);
    }

    clear_pool_work(poola);
    mutex_lock_0(&poola->stratum_lock, "util.c", "parse_reconnect", 2402);
    _suspend_stratum(poola);
    tmp = poola->sockaddr_url;
    poola->sockaddr_url = sockaddr_url;
    poola->stratum_url = poola->sockaddr_url;
    free(tmp);
    tmp = poola->stratum_port;
    poola->stratum_port = stratum_port;
    free(tmp);
    mutex_unlock_0(&poola->stratum_lock, "util.c", "parse_reconnect", 2411);
    return restart_stratum(poola);
  }

  dot_pool = strchr(poola->sockaddr_url, 46);
  if ( dot_pool )
  {
    dot_reconnect = strchr(url, 46);
    if ( dot_reconnect )
    {
      if ( !strcmp(dot_pool, dot_reconnect) )
      {
        goto LABEL_x177E;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Denied stratum reconnect request to non-matching domain url '%s'", poola->sockaddr_url);
        applog(3, tmp42, 0);
      }

      return 0;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, "Denied stratum reconnect request to url without domain '%s'", url);
        applog(3, tmp42, 0);
      }

      return 0;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Denied stratum reconnect request for pool without domain '%s'", poola->sockaddr_url);
      applog(3, tmp42, 0);
    }

    return 0;
  }
}
