int __fastcall midd_ioctl(unsigned __int8 a1, int a2, int a3)
{
  _BYTE s[300]; // [sp+10h] [bp+10h] BYREF
  int v9; // [sp+13Ch] [bp+13Ch]

  memset(s, 0, sizeof(s));
  v9 = pack_ioctl_pkg(s, 300, a2, a3);
  if ( v9 >= 0 )
  {
    return uart_send(a1, s, v9);
  }
  else
  {
    return v9;
  }
}
