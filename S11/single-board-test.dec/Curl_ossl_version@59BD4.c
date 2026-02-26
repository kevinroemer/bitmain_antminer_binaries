int __fastcall Curl_ossl_version(int a1, int a2)
{
  int v2; // r4
  unsigned int v5; // r0
  int v6; // r1
  int v7; // r3
  unsigned int v9; // r1
  char v10; // kr00_1
  char v11; // [sp+14h] [bp-8h] BYREF
  char v12; // [sp+15h] [bp-7h]
  char v13; // [sp+16h] [bp-6h]

  v2 = 0;
  v13 = 0;
  v12 = 0;
  v5 = SSLeay();
  if ( v5 <= (unsigned int)&unk_905FFF )
  {
    v11 = 0;
    v7 = 2;
    v6 = 1;
  }

  else if ( (v5 & 0xFF0) != 0 )
  {
    v9 = (unsigned __int8)(v5 >> 4);
    if ( v9 <= 26 )
    {
      v6 = v5 >> 28;
      v11 = (v5 >> 4) + 96;
      v2 = (unsigned __int8)(v5 >> 20);
      v7 = (unsigned __int8)(v5 >> 12);
    }
    else
    {
      v10 = v9 - 1;
      v6 = v5 >> 28;
      v11 = 122;
      v2 = (unsigned __int8)(v5 >> 20);
      v7 = (unsigned __int8)(v5 >> 12);
      v12 = v10 % 26 + 98;
    }
  }
  else
  {
    v6 = v5 >> 28;
    v2 = (unsigned __int8)(v5 >> 20);
    v7 = (unsigned __int8)(v5 >> 12);
    v11 = 0;
  }

  return curl_msnprintf(a1, a2, "%s/%lx.%lx.%lx%s", "OpenSSL", v6, v2, v7, &v11);
}
