unsigned int __fastcall gost_cnt_next(_DWORD *a1, int a2, _BYTE *a3)
{
  int v6; // r3
  _DWORD *v7; // r8
  char *v8; // r1
  unsigned int v9; // r1
  char *v10; // r3
  int v11; // r5
  unsigned int result; // r0
  int v13; // [sp+0h] [bp-8h] BYREF
  char *v14; // [sp+4h] [bp-4h]

  if ( a1[2] )
  {
    v6 = a1[1];
    v7 = a1 + 3;
    if ( v6 == 1024 )
    {
      cryptopro_key_meshing(a1 + 3, a2);
      if ( a1[1] )
      {
        goto LABEL_x878;
      }

      goto LABEL_x942;
    }
  }
  else
  {
    v6 = a1[1];
    v7 = a1 + 3;
  }

  if ( v6 )
  {
LABEL_x878:
    v8 = *(char **)(a2 + 4);
    v13 = *(_DWORD *)a2;
    v14 = v8;
    goto LABEL_x882;
  }

LABEL_x942:
  gostcrypt(v7, (unsigned __int8 *)a2, &v13);

LABEL_x882:
  v9 = (BYTE2(v14) << 16) | (BYTE1(v14) << 8) | (unsigned __int8)v14 | (HIBYTE(v14) << 24);
  v10 = (char *)&unk_1010104 + v9;
  v11 = ((BYTE2(v13) << 16) | (BYTE1(v13) << 8) | (unsigned __int8)v13 | (HIBYTE(v13) << 24)) + 16843009;
  if ( v9 > (unsigned int)&unk_1010104 + v9 )
  {
    v10 = (char *)(v9 + 16843013);
  }

  BYTE2(v13) = (unsigned int)(((BYTE2(v13) << 16) | (BYTE1(v13) << 8) | (unsigned __int8)v13 | (HIBYTE(v13) << 24))
                            + 16843009) >> 16;
  HIBYTE(v13) = HIBYTE(v11);
  v14 = v10;
  LOWORD(v13) = v11;
  *(_DWORD *)a2 = v13;
  *(_DWORD *)(a2 + 4) = v10;
  result = gostcrypt(v7, (unsigned __int8 *)&v13, a3);
  a1[1] = (a1[1] & 0x3FF) + 8;
  return result;
}
