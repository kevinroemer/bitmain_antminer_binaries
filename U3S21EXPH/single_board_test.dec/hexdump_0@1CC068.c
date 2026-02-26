// Alternative name is 'hexdump.constprop.8'
void __fastcall hexdump_0(const char *name, int p, int size)
{
  unsigned int i; // r4
  int v6; // r3
  unsigned int j; // r4
  int v8; // r3
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  sub_4B58C(tmp42, 2048u, "Dumping %u %s bytes from %p:\n");
  applog(2, tmp42, 0);
  if ( p > 0 )
  {
    while ( 1 )
    {
      for ( i = 0; i != 16; ++i )
      {
        while ( p > i )
        {
          v6 = (unsigned __int8)name[i++];
          sub_4B58C(tmp42, 2048u, "%02x ");
          applog(2, tmp42, 0);
          if ( i == 16 )
          {
            goto LABEL_xEC;
          }
        }

        *(_DWORD *)tmp42 = &unk_202020;
        applog(2, tmp42, 0);
      }

LABEL_xEC:
      for ( j = 0; j != 16; ++j )
      {
        while ( p > j )
        {
          v8 = (unsigned __int8)name[j++];
          sub_4B58C(tmp42, 2048u, "%c");
          applog(2, tmp42, 0);
          if ( j == 16 )
          {
            goto LABEL_x13C;
          }
        }

        strcpy(tmp42, " ");
        applog(2, tmp42, 0);
      }

LABEL_x13C:
      strcpy(tmp42, "\n");
      name += 16;
      applog(2, tmp42, 0);
      if ( p <= 16 )
      {
        break;
      }

      p -= 16;
    }
  }
}
