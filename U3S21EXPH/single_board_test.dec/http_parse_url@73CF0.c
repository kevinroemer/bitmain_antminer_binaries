int __cdecl http_parse_url(const char *url, char *host, char *file, int *port)
{
  size_t v5; // r4
  size_t v6; // r0
  size_t v7; // r0
  char *ptr2; // [sp+14h] [bp+14h]
  size_t len; // [sp+18h] [bp+18h]
  char *ptr1; // [sp+1Ch] [bp+1Ch]
  char *ptr1a; // [sp+1Ch] [bp+1Ch]

  if ( !url || !host || !file || !port )
  {
    return -1;
  }

  if ( sub_4B5A4(url, "http://", 7u) )
  {
    if ( sub_4B5A4(url, "https://", 8u) )
    {
      return -1;
    }

    ptr1 = (char *)(url + 8);
  }
  else
  {
    ptr1 = (char *)(url + 7);
  }

  ptr2 = strchr(ptr1, 47);
  if ( ptr2 )
  {
    v5 = sub_4B2A4(ptr1);
    len = v5 - sub_4B2A4(ptr2);
    sub_4B2D8(host, ptr1, len);
    host[len] = 0;
    if ( ptr2[1] )
    {
      v6 = sub_4B2A4(ptr2);
      sub_4B2D8(file, ptr2 + 1, v6 - 1);
      file[sub_4B2A4(ptr2) - 1] = 0;
    }
  }
  else
  {
    v7 = sub_4B2A4(ptr1);
    sub_4B2D8(host, ptr1, v7);
    host[sub_4B2A4(ptr1)] = 0;
  }

  ptr1a = strchr(host, 58);
  if ( ptr1a )
  {
    *ptr1a = 0;
    *port = sub_4B3A4(ptr1a + 1);
  }
  else
  {
    *port = 80;
  }

  return 0;
}
