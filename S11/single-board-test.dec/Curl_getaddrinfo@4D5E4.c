int __fastcall Curl_getaddrinfo(int *a1, const char *a2, _BYTE *a3, _DWORD *a4)
{
  int v6; // r6
  int v7; // r8
  unsigned int v9; // r2
  int v10; // r3
  _BYTE *v11; // r1
  int v13; // [sp+0h] [bp-B0h] BYREF
  _BYTE v14[12]; // [sp+4h] [bp-ACh] BYREF
  _DWORD v15[8]; // [sp+10h] [bp-A0h] BYREF
  _BYTE buf[128]; // [sp+30h] [bp-80h] BYREF

  v6 = 0;
  v7 = *a1;
  v9 = a1[136] - 1;
  *a4 = 0;
  if ( v9 > 1 || (v6 = CSWTCH_5[v9], v6 != 2) )
  {
    if ( !Curl_ipv6works() )
    {
      v6 = 2;
    }
  }

  v10 = a1[35];
  v15[1] = v6;
  v15[2] = v10;
  v15[0] = 0;
  memset(&v15[3], 0, 20);
  if ( inet_pton(2, a2, buf) == 1 || inet_pton(10, a2, buf) == 1 )
  {
    v11 = a3;
    v15[0] = 4;
    if ( !a3 )
    {
      goto LABEL_x642;
    }
  }
  else
  {
    v11 = a3;
    if ( !a3 )
    {
      goto LABEL_x642;
    }
  }

  curl_msnprintf((int)v14, 12, "%d", a3);
  v11 = v14;

LABEL_x642:
  if ( !Curl_getaddrinfo_ex(a2, v11, v15, &v13) )
  {
    return v13;
  }

  Curl_infof(v7, "getaddrinfo(3) failed for %s:%d\n", a2, a3);
  return 0;
}
