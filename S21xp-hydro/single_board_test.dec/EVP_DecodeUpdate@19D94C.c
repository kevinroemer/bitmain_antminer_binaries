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
    goto LABEL_xA58;
  }

  if ( v7 || (unsigned __int8)data_bin2ascii[(*a4 & 0x7F) + 68] != 242 )
  {
    if ( a5 <= 0 )
    {
      v20 = 0;
      result = 1;
      goto LABEL_xA58;
    }

    if ( v8 > 79 )
    {
      v20 = 0;
      result = -1;
      goto LABEL_xA58;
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
          goto LABEL_xA52;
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
          goto LABEL_xA90;
        }

LABEL_xA74:
        v8 = 0;
        if ( v12 <= v10 )
        {
LABEL_xA48:
          result = 1;
          v20 = v27;
          goto LABEL_xA58;
        }
      }
      else
      {
        if ( v17 != 240 )
        {
          if ( v12 != v10 )
          {
            goto LABEL_xA38;
          }

          goto LABEL_xA96;
        }

        if ( v9 )
        {
          v9 = 0;
          goto LABEL_xA74;
        }

LABEL_xA90:
        v8 = v9;
        if ( v12 != v10 )
        {
          goto LABEL_xA38;
        }

LABEL_xA96:
        v22 = v7 & 3;
        if ( (v7 & 3) == 0 || v11 )
        {
          v11 = *(unsigned __int8 *)(a1 + v7 + 7) == 61;
          if ( *(_BYTE *)(a1 + v7 + 6) == 61 )
          {
            ++v11;
          }

          goto LABEL_xAC0;
        }

LABEL_xA38:
        if ( v17 != 242 )
        {
          goto LABEL_xA3C;
        }

        v22 = v7 & 3;

LABEL_xAC0:
        if ( !v22 )
        {
          goto LABEL_xAD2;
        }

        v17 = 242;

LABEL_xA3C:
        if ( v7 <= 63 )
        {
          v9 = 0;
          if ( v12 <= v10 )
          {
            goto LABEL_xA48;
          }

          goto LABEL_x9F8;
        }

        if ( v17 != 242 )
        {
          v13 = 1;
          goto LABEL_x9A8;
        }

LABEL_xAD2:
        if ( v7 > 0 )
        {
          v13 = 0;

LABEL_x9A8:
          v23 = v12;
          v24 = v13;
          v14 = EVP_DecodeBlock(a2, (_BYTE *)(a1 + 8), v7);
          v12 = v23;
          v9 = v24;
          if ( v14 < 0 )
          {
            goto LABEL_xB40;
          }

          if ( v14 < v11 )
          {
            v7 = 0;

LABEL_xA52:
            v20 = v27;
            result = -1;
            goto LABEL_xA58;
          }

          v27 += v14 - v11;
          if ( v14 < *(_DWORD *)(a1 + 4) )
          {
            if ( v11 )
            {
LABEL_xB40:
              v7 = 0;
              v20 = v27;
              result = 0;
              goto LABEL_xA58;
            }

            v7 = 0;
          }
          else
          {
            v7 = 0;
          }

          goto LABEL_x9E2;
        }

        v9 = 0;
        if ( *(int *)(a1 + 4) > 0 )
        {
          result = 0;
          v20 = v27;
          goto LABEL_xA58;
        }

        v11 = 1;
        v14 = 0;

LABEL_x9E2:
        *(_DWORD *)(a1 + 4) = v14;
        if ( v25 >= 0 )
        {
          result = 0;
          v20 = v27;
          goto LABEL_xA58;
        }

        a2 += v14;
        if ( v12 <= v10 )
        {
          goto LABEL_xA48;
        }

LABEL_x9F8:
        if ( v8 == 80 )
        {
          goto LABEL_xA52;
        }
      }
    }
  }

  v28 = *(_DWORD *)a1;
  result = 0;
  v20 = 0;

LABEL_xA58:
  *a3 = v20;
  *(_DWORD *)a1 = v7;
  *(_DWORD *)(a1 + 88) = v8;
  *(_DWORD *)(a1 + 92) = v9;
  return result;
}
