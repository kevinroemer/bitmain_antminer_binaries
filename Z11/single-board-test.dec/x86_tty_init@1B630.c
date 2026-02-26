int __fastcall x86_tty_init(int a1, int a2)
{
  int result; // r0
  int bt8d_from_baud; // [sp+Ch] [bp+Ch]

  result = x86_tty_open(a1, 19200);
  if ( a2 != 19200 )
  {
    bt8d_from_baud = get_bt8d_from_baud(a2);
    set_baud_chain(bt8d_from_baud);
    usleep(200000u);
    x86_tty_close();
    return x86_tty_open(a1, a2);
  }

  return result;
}
