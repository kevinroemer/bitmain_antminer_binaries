int __fastcall DSO_merge(_DWORD *a1, int a2)
{
  bool v2; // zf
  int (*v3)(void); // r4
  int (*v5)(void); // r3

  v2 = a1 == nullptr;
  if ( a1 )
  {
    v2 = a2 == 0;
  }

  if ( v2 )
  {
    ERR_put_error(37, 132, 67, (int)"dso_lib.c", 373);
    return 0;
  }

  if ( (a1[3] & 1) != 0 )
  {
    return 0;
  }

  v3 = (int (*)(void))a1[7];
  if ( v3 )
  {
    return v3();
  }

  v5 = *(int (**)(void))(*a1 + 28);
  if ( v5 )
  {
    return v5();
  }
  else
  {
    return 0;
  }
}
