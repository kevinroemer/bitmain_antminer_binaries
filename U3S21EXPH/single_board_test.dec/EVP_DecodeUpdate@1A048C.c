int __fastcall EVP_DecodeUpdate(int a1, int a2, _DWORD *a3, unsigned __int8 *a4, int a5)
{
  unsigned __int8 *v6; // r10
  int v7; // r4
  int v8; // r8
  int v9; // r12
  int v10; // r6
  int v11; // r11
  int v12; // r3
  int v13; // r12
  int v14; // r0
  int v15; // r7
  int v16; // t1
  int v17; // r5
  int v18; // r2
  int result; // r0
  int v20; // r3
  int v21; // r2
  int v22; // r1
  int v23; // [sp+4h] [bp-20h]
  int v24; // [sp+8h] [bp-1Ch]
  int v25; // [sp+Ch] [bp-18h]
  int v27; // [sp+18h] [bp-Ch]
  int v28; // [sp+18h] [bp-Ch]

  v6 = a4;
  v7 = *(_DWORD *)a1;
  v8 = *(_DWORD *)(a1 + 88);
  v9 = *(_DWORD *)(a1 + 92);
  if ( !a5 )
  {
    result = 0;
    v20 = 0;
    goto LABEL_x598;
  }

  if ( v7 || (unsigned __int8)data_bin2ascii[(*a4 & 0x7F) + 68] != 242 )
  {
    if ( a5 <= 0 )
    {
      v20 = 0;
      result = 1;
      goto LABEL_x598;
    }

    if ( v8 > 79 )
    {
      v20 = 0;
      result = -1;
      goto LABEL_x598;
    }

    v10 = 0;
    v25 = -1;
    v11 = 0;
    v27 = 0;
    v12 = a5;
    while ( 1 )
    {
      v16 = *v6++;
      v15 = v16;
      ++v10;
      v17 = (unsigned __int8)data_bin2ascii[(v16 & 0x7F) + 68];
      if ( (v17 | 0x13) == 243 )
      {
        if ( v17 == 255 )
        {
          goto LABEL_x592;
        }
      }
      else
      {
        if ( v7 > 79 )
        {
          OpenSSLDie("encode.c", 262, "n < (int)sizeof(ctx->enc_data)");
        }

        v18 = a1 + v7;
        ++v8;
        ++v7;
        *(_BYTE *)(v18 + 8) = v15;
      }

      if ( v15 == 61 )
      {
        v21 = v25;
        ++v11;
        if ( v25 == -1 )
        {
          v21 = v7;
        }

        v25 = v21;
      }

      if ( v17 == 241 )
      {
        if ( !v9 )
        {
          goto LABEL_x5D0;
        }

LABEL_x5B4:
        v8 = 0;
        if ( v12 <= v10 )
        {
LABEL_x588:
          result = 1;
          v20 = v27;
          goto LABEL_x598;
        }
      }
      else
      {
        if ( v17 != 240 )
        {
          if ( v12 != v10 )
          {
            goto LABEL_x578;
          }

          goto LABEL_x5D6;
        }

        if ( v9 )
        {
          v9 = 0;
          goto LABEL_x5B4;
        }

LABEL_x5D0:
        v8 = v9;
        if ( v12 != v10 )
        {
          goto LABEL_x578;
        }

LABEL_x5D6:
        v22 = v7 & 3;
        if ( (v7 & 3) == 0 || v11 )
        {
          v11 = *(unsigned __int8 *)(a1 + v7 + 7) == 61;
          if ( *(_BYTE *)(a1 + v7 + 6) == 61 )
          {
            ++v11;
          }

          goto LABEL_x600;
        }

LABEL_x578:
        if ( v17 != 242 )
        {
          goto LABEL_x57C;
        }

        v22 = v7 & 3;

LABEL_x600:
        if ( !v22 )
        {
          goto LABEL_x612;
        }

        v17 = 242;

LABEL_x57C:
        if ( v7 <= 63 )
        {
          v9 = 0;
          if ( v12 <= v10 )
          {
            goto LABEL_x588;
          }

          goto LABEL_x538;
        }

        if ( v17 != 242 )
        {
          v13 = 1;
          goto LABEL_x4E8;
        }

LABEL_x612:
        if ( v7 > 0 )
        {
          v13 = 0;

LABEL_x4E8:
          v23 = v12;
          v24 = v13;
          v14 = EVP_DecodeBlock(a2, (_BYTE *)(a1 + 8), v7);
          v12 = v23;
          v9 = v24;
          if ( v14 < 0 )
          {
            goto LABEL_x680;
          }

          if ( v14 < v11 )
          {
            v7 = 0;

LABEL_x592:
            v20 = v27;
            result = -1;
            goto LABEL_x598;
          }

          v27 += v14 - v11;
          if ( v14 < *(_DWORD *)(a1 + 4) )
          {
            if ( v11 )
            {
LABEL_x680:
              v7 = 0;
              v20 = v27;
              result = 0;
              goto LABEL_x598;
            }

            v7 = 0;
          }
          else
          {
            v7 = 0;
          }

          goto LABEL_x522;
        }

        v9 = 0;
        if ( *(int *)(a1 + 4) > 0 )
        {
          result = 0;
          v20 = v27;
          goto LABEL_x598;
        }

        v11 = 1;
        v14 = 0;

LABEL_x522:
        *(_DWORD *)(a1 + 4) = v14;
        if ( v25 >= 0 )
        {
          result = 0;
          v20 = v27;
          goto LABEL_x598;
        }

        a2 += v14;
        if ( v12 <= v10 )
        {
          goto LABEL_x588;
        }

LABEL_x538:
        if ( v8 == 80 )
        {
          goto LABEL_x592;
        }
      }
    }
  }

  v28 = *(_DWORD *)a1;
  result = 0;
  v20 = 0;

LABEL_x598:
  *a3 = v20;
  *(_DWORD *)a1 = v7;
  *(_DWORD *)(a1 + 88) = v8;
  *(_DWORD *)(a1 + 92) = v9;
  return result;
}
