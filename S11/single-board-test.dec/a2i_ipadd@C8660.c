int __fastcall a2i_ipadd(int a1, char *s)
{
  int result; // r0
  char v5; // r2
  char v6; // r1
  char v7; // r4
  unsigned int v8; // [sp+8h] [bp-24h] BYREF
  unsigned int v9; // [sp+10h] [bp-1Ch] BYREF
  unsigned int v10; // [sp+18h] [bp-14h] BYREF
  unsigned int v11; // [sp+20h] [bp-Ch] BYREF

  if ( strchr(s, 58) )
  {
    if ( ipv6_from_asc((_DWORD *)a1, s) )
    {
      return 16;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    result = _isoc99_sscanf(s, "%d.%d.%d.%d", &v8, &v9, &v10, &v11);
    if ( result == 4 && v8 <= 255 && (v5 = v9, v9 < 256) && (v6 = v10, v10 < 256) && (v7 = v11, v11 < 256) )
    {
      *(_BYTE *)a1 = v8;
      *(_BYTE *)(a1 + 1) = v5;
      *(_BYTE *)(a1 + 2) = v6;
      *(_BYTE *)(a1 + 3) = v7;
    }
    else
    {
      return 0;
    }
  }

  return result;
}
