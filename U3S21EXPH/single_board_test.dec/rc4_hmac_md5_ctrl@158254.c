int __fastcall rc4_hmac_md5_ctrl(int a1, int a2, signed int a3, int a4)
{
  _DWORD *v6; // r5
  int v8; // r3
  _DWORD s[17]; // [sp+8h] [bp-44h] BYREF

  v6 = *(_DWORD **)(a1 + 96);
  if ( a2 == 22 )
  {
    if ( a3 != 13 )
    {
      return -1;
    }

    v8 = *(unsigned __int8 *)(a4 + 12) | (*(unsigned __int8 *)(a4 + 11) << 8);
    if ( !*(_DWORD *)(a1 + 8) )
    {
      v8 -= 16;
      *(_BYTE *)(a4 + 12) = v8;
      *(_BYTE *)(a4 + 11) = BYTE1(v8);
    }

    v6[134] = v8;
    sub_4B2D8(v6 + 111, v6 + 65, 92u);
    MD5_Update((int)(v6 + 111), (char *)a4, 13u);
    return 16;
  }
  else
  {
    if ( a2 != 23 )
    {
      return -1;
    }

    memset(s, 0, 64u);
    if ( a3 > 64 )
    {
      MD5_Init(v6 + 65);
      MD5_Update((int)(v6 + 65), (char *)a4, a3);
      MD5_Final((int)s, (int)(v6 + 65));
    }
    else
    {
      sub_4B2D8(s, (const void *)a4, a3);
    }

    s[0] ^= 909522486u;
    s[10] ^= 909522486u;
    s[2] ^= 909522486u;
    s[1] ^= 909522486u;
    s[3] ^= 909522486u;
    s[8] ^= 909522486u;
    s[9] ^= 909522486u;
    s[4] ^= 909522486u;
    s[15] ^= 909522486u;
    s[5] ^= 909522486u;
    s[6] ^= 909522486u;
    s[7] ^= 909522486u;
    s[11] ^= 909522486u;
    s[12] ^= 909522486u;
    s[13] ^= 909522486u;
    s[14] ^= 909522486u;
    MD5_Init(v6 + 65);
    MD5_Update((int)(v6 + 65), (char *)s, 64u);
    s[9] ^= 1785358954u;
    s[0] ^= 1785358954u;
    s[1] ^= 1785358954u;
    s[2] ^= 1785358954u;
    s[7] ^= 1785358954u;
    s[8] ^= 1785358954u;
    s[13] ^= 1785358954u;
    s[14] ^= 1785358954u;
    s[15] ^= 1785358954u;
    s[3] ^= 1785358954u;
    s[4] ^= 1785358954u;
    s[5] ^= 1785358954u;
    s[6] ^= 1785358954u;
    s[10] ^= 1785358954u;
    s[11] ^= 1785358954u;
    s[12] ^= 1785358954u;
    MD5_Init(v6 + 88);
    MD5_Update((int)(v6 + 88), (char *)s, 64u);
    return 1;
  }
}
