int __fastcall setconfig(unsigned int *a1, int a2, char *s, unsigned __int8 a4, int a5)
{
  unsigned int *v7; // r5
  char *v9; // r0
  unsigned int v10; // r0
  int v11; // r7
  char *v12; // r3
  int v13; // r2
  int v14; // r1
  unsigned __int8 v16; // [sp+18h] [bp+18h]

  if ( s && *s )
  {
    v7 = a1;
    v9 = strchr(s, 44);
    if ( v9 )
    {
      *v9 = 0;
      v10 = strtol(v9 + 1, nullptr, 10);
      v11 = v10;
      if ( v10 > 9999 )
      {
        v16 = a4;
        v12 = s;
        v13 = v10;
        v14 = 84;
        a1 = v7;
      }
      else
      {
        if ( !strcasecmp(s, "queue") )
        {
          opt_queue = v11;
        }

        else if ( !strcasecmp(s, "scantime") )
        {
          opt_scantime = v11;
        }
        else
        {
          if ( strcasecmp(s, "expiry") )
          {
            v16 = a4;
            v12 = s;
            v13 = 0;
            a1 = v7;
            v14 = 83;
            return message(a1, v14, v13, (int)v12, v16);
          }

          opt_expiry = v11;
        }

        v16 = a4;
        v12 = s;
        v13 = v11;
        a1 = v7;
        v14 = 82;
      }
    }
    else
    {
      v16 = a4;
      v12 = s;
      v13 = 0;
      v14 = 86;
      a1 = v7;
    }
  }
  else
  {
    v12 = nullptr;
    v16 = a4;
    v13 = 0;
    v14 = 85;
  }

  return message(a1, v14, v13, (int)v12, v16);
}
