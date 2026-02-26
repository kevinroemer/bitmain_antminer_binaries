bool __cdecl extract_sockaddr(char *url, char **sockaddr_url, char **sockaddr_port)
{
  char port[8]; // [sp+18h] [bp+10h] BYREF
  char url_address[256]; // [sp+20h] [bp+18h] BYREF
  char *slash; // [sp+120h] [bp+118h]
  char *ipv6_end; // [sp+124h] [bp+11Ch]
  char *ipv6_begin; // [sp+128h] [bp+120h]
  int port_len; // [sp+12Ch] [bp+124h]
  int url_len; // [sp+130h] [bp+128h]
  char *port_start; // [sp+134h] [bp+12Ch]
  char *url_end; // [sp+138h] [bp+130h]
  char *url_begin; // [sp+13Ch] [bp+134h]

  port_start = nullptr;
  port_len = 0;
  *sockaddr_url = url;
  url_begin = strstr(url, "//");
  if ( url_begin )
  {
    url_begin += 2;
  }
  else
  {
    url_begin = url;
  }

  ipv6_begin = strchr(url_begin, 91);
  ipv6_end = strchr(url_begin, 93);
  if ( ipv6_begin && ipv6_end && ipv6_end > ipv6_begin )
  {
    url_end = strchr(ipv6_end, 58);
  }
  else
  {
    url_end = strchr(url_begin, 58);
  }

  if ( url_end )
  {
    url_len = url_end - url_begin;
    port_len = strlen(url_begin) - (url_end - url_begin) - 1;
    if ( port_len <= 0 )
    {
      return 0;
    }

    port_start = url_end + 1;
  }
  else
  {
    url_len = strlen(url_begin);
  }

  if ( url_len <= 0 )
  {
    return 0;
  }

  if ( ipv6_begin )
  {
    if ( ipv6_end )
    {
      if ( ipv6_end > ipv6_begin )
      {
        url_len -= 2;
        ++url_begin;
      }
    }
  }

  snprintf(url_address, 254u, "%.*s", url_len, url_begin);
  if ( port_len )
  {
    snprintf(port, 6u, "%.*s", port_len, port_start);
    slash = strpbrk(port, "/#");
    if ( slash )
    {
      *slash = 0;
    }
  }
  else
  {
    strcpy(port, "80");
  }

  *sockaddr_port = strdup(port);
  *sockaddr_url = strdup(url_address);
  return 1;
}
