int32_t __fastcall send_command(uint8_t which_chain, uint8_t *command, int32_t length)
{
  unsigned int v3; // r6
  uint32_t *v4; // r5
  int v5; // r3
  uint8_t *v6; // r4
  int v7; // lr
  int v8; // r8
  uint32_t v9; // r7
  uint32_t bc_command[3]; // [sp+4h] [bp-Ch] BYREF

  v3 = 0;
  v4 = bc_command;
  memset(bc_command, 0, sizeof(bc_command));
  if ( !length )
  {
    goto LABEL_xE34;
  }

LABEL_xE02:
  while ( 2 )
  {
    v5 = 0;
    v6 = &command[v3];
    v7 = 1;
    if ( length > v3 )
    {
      do
      {
        v8 = *v6;
        v9 = *v4;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            *v4 = v9 | (v8 << 16);
          }

          else if ( v5 == 2 )
          {
            *v4 = v9 | (v8 << 8);
          }
          else
          {
            *v4 = v9 | v8;
            if ( v7 == 4 )
            {
              v3 += 4;
              ++v4;
              if ( v3 >= length )
              {
                goto LABEL_xE34;
              }

              goto LABEL_xE02;
            }
          }
        }
        else
        {
          *v4 = v9 | (v8 << 24);
        }

        ++v5;
        ++v7;
        ++v6;
      }
      while ( length > v3 + v5 );
    }

    v3 += 4;
    ++v4;
    if ( v3 < length )
    {
      continue;
    }

    break;
  }

LABEL_xE34:
  send_BC_command(bc_command, which_chain);
  return 0;
}
