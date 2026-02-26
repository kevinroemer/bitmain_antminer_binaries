// net.parseNetwork
retval_1BB664 __gostk net_parseNetwork(context_Context_0 ctx, string network, bool needsProto)
{
  int v3; // r10
  int v4; // r1
  __int32 len; // r2
  __int32 v6; // r3
  uint8 *str; // r4
  int v8; // r5
  bool v9; // zf
  string name; // r0
  int v11; // r2
  int v12; // r5
  int v13; // r0
  bool v14; // zf
  unsigned int v15; // r0
  int v16; // r0
  bool v17; // zf
  int v18; // r0
  bool v19; // zf
  uint8 v20; // r6
  int v21; // r5
  int r0; // r6
  char name_4; // [sp+10h] [bp-14h]
  retval_1CEC84 v24; // [sp+14h] [bp-10h]
  int i; // [sp+20h] [bp-4h]
  retval_1BB664 afnet; // [sp+3Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  len = network.len;
  v6 = network.len - 1;
  str = network.str;
  while ( v6 >= 0 )
  {
    if ( network.len <= (unsigned int)v6 )
    {
      runtime_panicIndex();
    }

    if ( network.str[v6] == 58 )
    {
      goto LABEL_xB6B0;
    }

    --v6;
  }

  v6 = -1;

LABEL_xB6B0:
  if ( v6 < 0 )
  {
    if ( network.len > 3 )
    {
      switch ( network.len )
      {
        case 4:
          if ( (char)*network.str > 116 )
          {
            v18 = *network.str;
            v19 = v18 == 117;
            if ( v18 == 117 )
            {
              if ( network.str[1] == 100 )
              {
                if ( network.str[2] == 112 )
                {
                  if ( network.str[3] == 52 )
                  {
                    goto LABEL_xBA54;
                  }

                  v19 = 1;
                }
                else
                {
                  v19 = 1;
                }
              }
              else
              {
                v19 = 1;
              }
            }

            if ( v19 )
            {
              if ( network.str[1] == 100 )
              {
                if ( network.str[2] == 112 )
                {
                  if ( network.str[3] == 54 )
                  {
                    goto LABEL_xBA54;
                  }

                  v19 = v18 == 117;
                }
                else
                {
                  v19 = v18 == 117;
                }
              }
              else
              {
                v19 = v18 == 117;
              }
            }

            if ( v19 && __PAIR64__(network.str[2], network.str[1]) == 450971566190LL && network.str[3] == 120 )
            {
              goto LABEL_xBA54;
            }
          }
          else
          {
            v16 = *network.str;
            v17 = v16 == 116;
            if ( v16 == 116 )
            {
              if ( network.str[1] == 99 )
              {
                if ( network.str[2] == 112 )
                {
                  if ( network.str[3] == 52 )
                  {
                    goto LABEL_xBA54;
                  }

                  v17 = 1;
                }
                else
                {
                  v17 = 1;
                }
              }
              else
              {
                v17 = 1;
              }
            }

            if ( v17 && __PAIR64__(network.str[2], network.str[1]) == 481036337251LL && network.str[3] == 54 )
            {
              goto LABEL_xBA54;
            }
          }

          break;

        case 8:
          runtime_memequal();
          if ( name_4 )
          {
            len = 8;
            str = network.str;
            goto LABEL_xBA54;
          }

          len = 8;
          str = network.str;
          break;

        case 10:
          runtime_memequal();
          if ( name_4 )
          {
            len = 10;
            str = network.str;
            goto LABEL_xBA54;
          }

          len = 10;
          str = network.str;
          break;
      }
    }

    else if ( network.len == 2 )
    {
      if ( __PAIR64__(network.str[1], *network.str) == 481036337257LL )
      {
        goto LABEL_xB824;
      }
    }

    else if ( network.len == 3 )
    {
      if ( (char)*network.str > 105 )
      {
        v15 = *network.str;
        if ( __PAIR64__(network.str[1], v15) == 425201762420LL && network.str[2] == 112
          || v15 == 117 && __PAIR64__(network.str[2], network.str[1]) == 481036337252LL )
        {
          goto LABEL_xBA54;
        }
      }
      else
      {
        v13 = *network.str;
        v14 = v13 == 105;
        if ( v13 == 105 )
        {
          if ( network.str[1] == 112 )
          {
            if ( network.str[2] == 52 )
            {
              goto LABEL_xB824;
            }

            v14 = 1;
          }
          else
          {
            v14 = 1;
          }
        }

        if ( v14 && __PAIR64__(network.str[2], network.str[1]) == 231928234096LL )
        {
LABEL_xB824:
          if ( needsProto )
          {
            goto LABEL_xB830;
          }

LABEL_xBA54:
          afnet.afnet.str = str;
          afnet.afnet.len = len;
          afnet.proto = 0;
          afnet.err.tab = nullptr;
          afnet.err.data = nullptr;
          return afnet;
        }
      }
    }

    afnet.afnet.str = nullptr;
    afnet.afnet.len = 0;
    afnet.proto = 0;
    afnet.err.tab = (internal_abi_ITab *)"`]-";
    afnet.err.data = runtime_convTstring((string)__PAIR64__(len, (unsigned int)str));
    return afnet;
  }

  if ( network.len < (unsigned int)v6 )
  {
    runtime_panicSliceAlen();
  }

  if ( v6 == 2 )
  {
    if ( __PAIR64__(network.str[1], *network.str) == 481036337257LL )
    {
      goto LABEL_xB738;
    }

LABEL_xB830:
    afnet.afnet.str = nullptr;
    afnet.afnet.len = 0;
    afnet.proto = 0;
    afnet.err.tab = (internal_abi_ITab *)"`]-";
    afnet.err.data = runtime_convTstring(network);
    return afnet;
  }

  if ( v6 != 3 )
  {
    goto LABEL_xB830;
  }

  v8 = *network.str;
  v9 = v8 == 105;
  if ( v8 != 105 )
  {
LABEL_xB71C:
    if ( v9 && __PAIR64__(network.str[2], network.str[1]) == 231928234096LL )
    {
      goto LABEL_xB738;
    }

    goto LABEL_xB830;
  }

  if ( network.str[1] != 112 )
  {
    v9 = 1;
    goto LABEL_xB71C;
  }

  if ( network.str[2] != 52 )
  {
    v9 = 1;
    goto LABEL_xB71C;
  }

LABEL_xB738:
  if ( network.len < (unsigned int)(v6 + 1) )
  {
    runtime_panicSliceB();
  }

  name.str = &network.str[(v6 + 1) & ((1 - (network.len - v6)) >> 31)];
  name.len = network.len - v6 - 1;
  v11 = 0;
  v12 = 0;
  while ( v11 < name.len )
  {
    v20 = name.str[v11];
    if ( v20 < 48u || v20 > 57u )
    {
      break;
    }

    v12 = (unsigned __int8)(v20 - 48) + 10 * v12;
    if ( v12 >= 16777215 )
    {
      v21 = 0;
      r0 = 16777215;
      goto LABEL_xBB20;
    }

    ++v11;
  }

  if ( v11 )
  {
    r0 = v12;
    v21 = 1;
  }
  else
  {
    v21 = 0;
    r0 = 0;
    v11 = 0;
  }

LABEL_xBB20:
  i = v6;
  if ( v21 && v11 == name.len )
  {
    goto LABEL_xBB68;
  }

  v24 = net_lookupProtocol(ctx, name);
  if ( !v24._r1.tab )
  {
    r0 = v24._r0;
    v6 = i;
    str = network.str;

LABEL_xBB68:
    afnet.afnet.str = str;
    afnet.afnet.len = v6;
    afnet.proto = r0;
    afnet.err.tab = nullptr;
    afnet.err.data = nullptr;
    return afnet;
  }

  afnet.afnet.str = nullptr;
  afnet.afnet.len = 0;
  afnet.proto = 0;
  afnet.err = v24._r1;
  return afnet;
}
