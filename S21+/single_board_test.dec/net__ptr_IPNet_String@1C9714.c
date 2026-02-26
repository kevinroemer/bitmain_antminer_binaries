// net.(*IPNet).String
string __gostk net__ptr_IPNet_String(net_IPNet *n)
{
  int v1; // r10
  int v2; // r1
  int v3; // r3
  int v4; // r4
  unsigned __int8 v5; // r5
  string v6; // r0
  uint8 *v7; // r0
  int v8; // r1
  int v9; // r2
  int j; // r3
  string v11; // kr08_8
  string v12; // r0
  unsigned int v13; // r2
  uint8 *v14; // r1
  unsigned int v15; // r1
  string a2; // kr00_8
  unsigned int v17; // r5
  unsigned int v18; // r2
  unsigned __int8 v19; // r4
  char v20; // r6
  char v21; // r4
  unsigned int v22; // r5
  int i; // r3
  _BYTE ip[28]; // [sp+4h] [bp-8Ch]
  uint8 v25[19]; // [sp+28h] [bp-68h] BYREF
  uint8 v26[65]; // [sp+3Bh] [bp-55h] BYREF
  int v27; // [sp+7Ch] [bp-14h]
  int v28; // [sp+80h] [bp-10h]
  int l; // [sp+84h] [bp-Ch]
  int v30; // [sp+88h] [bp-8h]
  unsigned int v31; // [sp+8Ch] [bp-4h]
  string result; // [sp+98h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( n )
  {
    *(retval_1C9434 *)&ip[4] = net_networkNumberAndMask(n);
    if ( *(_DWORD *)&ip[4] && *(_DWORD *)&ip[16] )
    {
      v3 = 0;
      v4 = 0;
      while ( v3 < *(int *)&ip[20] )
      {
        v5 = *(_BYTE *)(*(_DWORD *)&ip[16] + v3);
        if ( v5 != 255 )
        {
          while ( (v5 & 0x80) != 0 )
          {
            ++v4;
            v5 *= 2;
          }

          if ( v5 )
          {
            v4 = -1;
          }
          else
          {
            for ( i = v3 + 1; i < *(int *)&ip[20]; ++i )
            {
              if ( (unsigned int)i >= *(_DWORD *)&ip[20] )
              {
                runtime_panicIndex();
              }

              if ( *(_BYTE *)(*(_DWORD *)&ip[16] + i) )
              {
                v4 = -1;
                goto LABEL_x97B0;
              }
            }
          }

          break;
        }

        ++v3;
        v4 += 8;
      }

LABEL_x97B0:
      if ( v4 == -1 )
      {
        v30 = *(_DWORD *)&ip[16];
        v28 = *(_DWORD *)&ip[20];
        *(_DWORD *)ip = *(_DWORD *)&ip[4];
        *(_QWORD *)&ip[4] = *(_QWORD *)&ip[8];
        *(string *)&ip[12] = net_IP_String(*(net_IP *)ip);
        v6 = *(string *)&ip[12];
        if ( *(_DWORD *)&ip[20] )
        {
          v31 = *(_DWORD *)&ip[12];
          l = *(_DWORD *)&ip[16];
          v27 = 2 * v28;
          v7 = (uint8 *)runtime_makeslice(
                          (internal_abi_Type *)&RTYPE_uint8,
                          2 * *(_DWORD *)&ip[20],
                          2 * *(_DWORD *)&ip[20]);
          v8 = v28;
          v9 = v30;
          for ( j = 0; j < v8; ++j )
          {
            v19 = *(_BYTE *)(v9 + j);
            v20 = a0123456789abcd[v19 >> 4];
            v21 = a0123456789abcd[v19 & 0xF];
            if ( 2 * j >= (unsigned int)(2 * v8) )
            {
              runtime_panicIndex();
            }

            v7[2 * j] = v20;
            v22 = 2 * j + 1;
            if ( v22 >= 2 * v8 )
            {
              runtime_panicIndex();
            }

            v7[v22] = v21;
          }

          v11 = runtime_slicebytetostring((runtime_tmpBuf *)&v26[33], v7, v27);
          v6 = (string)__PAIR64__(l, v31);
        }
        else
        {
          v11 = (string)((unsigned int)"<nil>" | 0x500000000LL);
        }

        return runtime_concatstring3(nullptr, v6, (string)(*(unsigned int *)asc_1C9ACC | 0x100000000LL), v11);
      }
      else
      {
        l = v4;
        *(_DWORD *)ip = *(_DWORD *)&ip[4];
        *(_QWORD *)&ip[4] = *(_QWORD *)&ip[8];
        *(string *)&ip[12] = net_IP_String(*(net_IP *)ip);
        v12 = *(string *)&ip[12];
        v13 = v4;
        if ( v4 )
        {
          v14 = v25;
          do
          {
            *v14++ = 0;
          }
          while ( (int)v14 <= (int)v26 );

          v15 = 19;
          while ( v13 >= 10 )
          {
            v17 = v13 / 10;
            v18 = v13 % 10;
            if ( v15 >= 20 )
            {
              runtime_panicIndex();
            }

            v25[v15--] = v18 + 48;
            v13 = v17;
          }

          if ( v15 >= 20 )
          {
            runtime_panicIndex();
          }

          v31 = *(_DWORD *)&ip[12];
          l = *(_DWORD *)&ip[16];
          v25[v15] = v13 + 48;
          a2 = runtime_slicebytetostring((runtime_tmpBuf *)&v26[1], &v25[v15 & ((int)(v15 - 20) >> 31)], 20 - v15);
          v12 = (string)__PAIR64__(l, v31);
        }
        else
        {
          a2 = (string)((unsigned int)"0" | 0x100000000LL);
        }

        return runtime_concatstring3(nullptr, v12, (string)(*(unsigned int *)asc_1C9ACC | 0x100000000LL), a2);
      }
    }
    else
    {
      result.str = (uint8 *)"<nil>";
      result.len = 5;
    }
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
