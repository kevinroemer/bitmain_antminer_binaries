int __fastcall ec_point_blind_coordinates(int a1)
{
  int (*v1)(void); // r3

  v1 = *(int (**)(void))(*(_DWORD *)a1 + 204);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 1;
  }
}
