int __fastcall sh_getentry(int a1, int a2)
{
  int v3; // [sp+4h] [bp-8h] BYREF

  v3 = a2;
  if ( a2 == -1 )
  {
    return 0;
  }
  else
  {
    return Curl_hash_pick(a1, &v3, 4);
  }
}
