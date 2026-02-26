int __fastcall curlx_nonblock(int a1, int a2, int a3, int a4)
{
  int v6; // r2
  unsigned int v7; // r2

  v6 = fcntl(a1, 3, 0);
  if ( a2 )
  {
    v7 = v6 | 0x800;
  }
  else
  {
    v7 = v6 & 0xFFFFF7FF;
  }

  return j_fcntl(a1, 4, v7, a4);
}
