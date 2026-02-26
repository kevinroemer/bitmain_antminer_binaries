bool is7007_Board()
{
  if ( is7007_ctrl_board == -1 )
  {
    isC5_Board();
  }

  return is7007_ctrl_board == 1;
}
