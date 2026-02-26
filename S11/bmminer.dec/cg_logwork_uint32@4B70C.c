void __fastcall cg_logwork_uint32(int a1, int a2, int a3)
{
  int v3; // [sp+0h] [bp-8h] BYREF
  char v4; // [sp+4h] [bp-4h]

  if ( opt_logwork_path )
  {
    v3 = a2;
    v4 = 0;
    cg_logwork(a1, (unsigned __int8 *)&v3, a3);
  }
}
