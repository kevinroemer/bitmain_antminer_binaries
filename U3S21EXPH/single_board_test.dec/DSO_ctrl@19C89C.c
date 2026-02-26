int __fastcall DSO_ctrl(_DWORD *a1, int a2, int a3)
{
  int (*v4)(void); // r4

  if ( a1 )
  {
    switch ( a2 )
    {
      case 2:
        a1[3] = a3;
        return 0;

      case 3:
        a1[3] |= a3;
        return 0;

      case 1:
        return a1[3];

      default:
        if ( *a1 && (v4 = *(int (**)(void))(*a1 + 20)) != nullptr )
        {
          return v4();
        }
        else
        {
          ERR_put_error(37, 110, 108, (int)"dso_lib.c", 315);
          return -1;
        }
    }
  }
  else
  {
    ERR_put_error(37, 110, 67, (int)"dso_lib.c", 295);
    return -1;
  }
}
