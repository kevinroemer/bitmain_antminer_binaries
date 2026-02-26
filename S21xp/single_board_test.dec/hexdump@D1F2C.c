// Alternative name is 'hexdump.constprop.1'
void __fastcall hexdump(const char *name, const void *p, int size)
{
  int v3; // r5
  const char *v4; // r7
  unsigned int i; // r4
  int v6; // r3
  unsigned int v7; // r4
  int v8; // r3
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v3 = (int)p;
  v4 = name;
  snprintf(tmp42, 2048u, "Dumping %u %s bytes from %p:\n", p, "read return data", name);
  applog(2, tmp42, 0);
  if ( v3 > 0 )
  {
    while ( 1 )
    {
      for ( i = 0; i != 16; ++i )
      {
        while ( v3 > i )
        {
          v6 = (unsigned __int8)v4[i++];
          snprintf(tmp42, 2048u, "%02x ", v6);
          applog(2, tmp42, 0);
          if ( i == 16 )
          {
            goto LABEL_x1FB0;
          }
        }

        *(_DWORD *)tmp42 = "ent ft_version : %s, bin : %s";
        applog(2, tmp42, 0);
      }

LABEL_x1FB0:
      v7 = 0;
      do
      {
        while ( v3 <= v7 )
        {
          ++v7;
          strcpy(tmp42, " ");
          applog(2, tmp42, 0);
          if ( v7 == 16 )
          {
            goto LABEL_x1FFE;
          }
        }

        v8 = (unsigned __int8)v4[v7++];
        if ( (unsigned int)(v8 - 32) > 94 )
        {
          v8 = 46;
        }

        snprintf(tmp42, 2048u, "%c", v8);
        applog(2, tmp42, 0);
      }
      while ( v7 != 16 );

LABEL_x1FFE:
      strcpy(tmp42, "\n");
      v4 += 16;
      applog(2, tmp42, 0);
      if ( v3 <= 16 )
      {
        break;
      }

      v3 -= 16;
    }
  }
}
