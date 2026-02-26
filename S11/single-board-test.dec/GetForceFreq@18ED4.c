int __fastcall GetForceFreq(_DWORD *a1)
{
  char s[32]; // [sp+Ch] [bp+Ch] BYREF
  char command[256]; // [sp+2Ch] [bp+2Ch] BYREF
  int v6; // [sp+12Ch] [bp+12Ch]
  FILE *stream; // [sp+130h] [bp+130h]
  int v8; // [sp+134h] [bp+134h]

  stream = fopen("/etc/config/forcefreq.txt", "rb");
  if ( stream )
  {
    memset(s, 0, sizeof(s));
    fread(s, 1u, 32u, stream);
    v6 = atoi(s);
    fclose(stream);
    if ( !strcmp(&s[16], "wsdk") )
    {
      stream = fopen("/etc/config/last_forcefreq.txt", "rb");
      if ( stream )
      {
        memset(s, 0, sizeof(s));
        fread(s, 1u, 32u, stream);
        v8 = atoi(s);
        fclose(stream);
      }
      else
      {
        v8 = -1;
      }

      if ( v8 == v6 )
      {
        sprintf(command, "rm %s", "/etc/config/forcefreq.txt");
        system(command);
        *a1 = 0;
        return v8;
      }
      else
      {
        printf("force freq=%d\n", v6);
        if ( scan_freq_already_done() )
        {
          *a1 = 0;
        }
        else
        {
          *a1 = 1;
        }

        return v6;
      }
    }
    else
    {
      *a1 = 0;
      v8 = -1;
      return -1;
    }
  }
  else
  {
    *a1 = 0;
    stream = fopen("/etc/config/last_forcefreq.txt", "rb");
    if ( !stream )
    {
      return -1;
    }

    memset(s, 0, sizeof(s));
    fread(s, 1u, 32u, stream);
    v8 = atoi(s);
    fclose(stream);
    return v8;
  }
}
