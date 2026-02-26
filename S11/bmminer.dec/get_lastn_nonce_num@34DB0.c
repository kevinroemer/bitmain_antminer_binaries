size_t __fastcall get_lastn_nonce_num(char *a1, int a2)
{
  int v3; // r3
  int v4; // r6
  int v5; // r3
  int v6; // r2
  int v7; // r0
  int v8; // r1
  int v9; // r5
  int v10; // r3
  int v11; // r2
  int v12; // r0
  int v13; // r1
  size_t result; // r0
  int v15; // [sp+0h] [bp-82Ch]
  char *desta; // [sp+4h] [bp-828h]
  char *dest; // [sp+4h] [bp-828h]
  char src[4]; // [sp+14h] [bp-818h] BYREF
  int v20; // [sp+18h] [bp-814h]
  int v21; // [sp+1Ch] [bp-810h]
  int v22; // [sp+20h] [bp-80Ch]
  int v23; // [sp+24h] [bp-808h]
  _DWORD v24[513]; // [sp+28h] [bp-804h] BYREF

  v3 = 1;
  do
  {
    while ( 1 )
    {
      v15 = v3 + 1;
      v4 = v3 - 1;
      if ( *(_DWORD *)(dev + 4 * (v3 + 1)) )
      {
        break;
      }

      ++v3;
      if ( v15 == 17 )
      {
        goto LABEL_xF4A;
      }
    }

    desta = (char *)v3;
    v24[0] = 123;
    memset(&v24[1], 0, 2044u);
    *(_DWORD *)src = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    sprintf(src, "Chain%d:{", desta);
    dest = (char *)stpcpy((char *)v24 + 1, src);
    if ( a2 <= 0 )
    {
      v5 = 0;
    }
    else
    {
      v5 = 0;
      v6 = nonce_times % 60 - 1;
      v7 = v6 - a2;
      do
      {
        v8 = v6 + (v6 < 0 ? 60 : 0);
        --v6;
        v5 += nonce_num[15360 * v4 + 2 * v8];
      }
      while ( v6 != v7 );
    }

    sprintf(src, "N%d=%d", 0, v5);
    strcpy(dest, src);
    if ( *(unsigned __int8 *)(dev + 21550) > 1u )
    {
      v9 = 1;
      do
      {
        if ( a2 <= 0 )
        {
          v10 = 0;
        }
        else
        {
          v10 = 0;
          v11 = nonce_times % 60 - 1;
          v12 = v11 - a2;
          do
          {
            v13 = v11 + (v11 < 0 ? 60 : 0);
            --v11;
            v10 += nonce_num[15360 * v4 + 120 * v9 + 2 * v13];
          }
          while ( v12 != v11 );
        }

        sprintf(src, ",N%d=%d", v9, v10);
        strcat((char *)v24, src);
        ++v9;
      }
      while ( *(unsigned __int8 *)(dev + 21550) > v9 );
    }

    strcat((char *)v24, "},");
    strcat(a1, (const char *)v24);
    v3 = v15;
  }
  while ( v15 != 17 );

LABEL_xF4A:
  result = strlen(a1);
  a1[result - 1] = 0;
  return result;
}
