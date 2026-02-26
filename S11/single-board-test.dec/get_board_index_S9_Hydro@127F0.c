int __fastcall get_board_index_S9_Hydro(int a1, _DWORD *a2)
{
  int v3; // [sp+Ch] [bp+Ch]

  v3 = a1;
  if ( a2 )
  {
    *a2 = 0;
  }

  switch ( a1 )
  {
    case 6:
    case 7:
      v3 = 5;
      if ( a2 )
      {
        *a2 = a1 - 5;
      }

      break;

    case 8:
    case 9:
      v3 = 1;
      if ( a2 )
      {
        *a2 = a1 - 7;
      }

      break;

    case 10:
    case 11:
      v3 = 2;
      if ( a2 )
      {
        *a2 = a1 - 9;
      }

      break;

    case 12:
    case 13:
      v3 = 3;
      if ( a2 )
      {
        *a2 = a1 - 11;
      }

      break;

    default:
      return v3;
  }

  return v3;
}
