int __fastcall Curl_ipv6_scope(int a1)
{
  int v2; // r2
  int v3; // r3

  if ( *(_WORD *)a1 != 10 )
  {
    return 0;
  }

  v2 = *(unsigned __int8 *)(a1 + 9);
  v3 = (v2 | (*(unsigned __int8 *)(a1 + 8) << 8)) & 0xFFC0;
  if ( v3 == 65152 )
  {
    return 1;
  }

  if ( v3 == 65216 )
  {
    return 2;
  }

  if ( v3 )
  {
    return 0;
  }

  if ( *(unsigned __int8 *)(a1 + 22)
     | *(unsigned __int8 *)(a1 + 10)
     | v2
     | *(unsigned __int8 *)(a1 + 11)
     | *(unsigned __int8 *)(a1 + 12)
     | *(unsigned __int8 *)(a1 + 13)
     | *(unsigned __int8 *)(a1 + 14)
     | *(unsigned __int8 *)(a1 + 15)
     | *(unsigned __int8 *)(a1 + 16)
     | *(unsigned __int8 *)(a1 + 17)
     | *(unsigned __int8 *)(a1 + 18)
     | *(unsigned __int8 *)(a1 + 19)
     | *(unsigned __int8 *)(a1 + 20)
     | *(unsigned __int8 *)(a1 + 21) )
  {
    return 0;
  }

  if ( *(_BYTE *)(a1 + 23) == 1 )
  {
    return 3;
  }

  return 0;
}
