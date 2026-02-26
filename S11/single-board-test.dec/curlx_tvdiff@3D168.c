int __fastcall curlx_tvdiff(int a1, int a2, int a3, int a4)
{
  int v4; // r2

  v4 = a1 - a3;
  if ( v4 <= (int)&unk_20C49A )
  {
    return (a2 - a4) / 1000 + 1000 * v4;
  }
  else
  {
    return 2147483647;
  }
}
