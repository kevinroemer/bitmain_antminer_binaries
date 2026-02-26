int __fastcall get_margin(double a1)
{
  double v1; // d0
  int margin; // [sp+4h] [bp+4h]

  v1 = (0.992 / g_rt.nonce_rate - 1.0)
     * (double)(int)Local_Config_Information->Test_Info.Test_Standard.Test_Loop[0].Frequence;
  ceil(a1);
  margin = (int)v1;
  if ( strstr(Local_Config_Information->Hash_Board.Board_Name, "70502") && is_ft("F1V02B4C1-3") )
  {
    if ( margin <= 0 )
    {
      return 5;
    }
    else
    {
      return margin + 5;
    }
  }

  else if ( margin <= 0 )
  {
    return 3;
  }
  else
  {
    return margin + 3;
  }
}
