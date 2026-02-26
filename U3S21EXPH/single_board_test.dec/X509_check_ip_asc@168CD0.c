int __fastcall X509_check_ip_asc(int a1, char *s, int a3)
{
  int v6; // r0
  size_t v7; // r2
  unsigned int v9; // [sp+8h] [bp-34h] BYREF
  unsigned int v10; // [sp+10h] [bp-2Ch] BYREF
  unsigned int v11; // [sp+18h] [bp-24h] BYREF
  unsigned int v12; // [sp+20h] [bp-1Ch] BYREF
  _DWORD v13[5]; // [sp+28h] [bp-14h] BYREF

  if ( s )
  {
    if ( strchr(s, 58) )
    {
      v6 = ipv6_from_asc(v13, s);
      v7 = 16;
      if ( v6 )
      {
        return do_x509_check_constprop_4(a1, (char *)v13, v7, a3);
      }
    }

    else if ( _isoc99_sscanf(s, "%d.%d.%d.%d", &v9, &v10, &v11, &v12) == 4
           && v9 <= 255
           && v10 < 256
           && v11 < 256
           && v12 < 256 )
    {
      v7 = 4;
      LOBYTE(v13[0]) = v9;
      BYTE1(v13[0]) = v10;
      BYTE2(v13[0]) = v11;
      HIBYTE(v13[0]) = v12;
      return do_x509_check_constprop_4(a1, (char *)v13, v7, a3);
    }
  }

  return -2;
}
