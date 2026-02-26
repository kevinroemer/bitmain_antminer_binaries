void __fastcall savelog_nonce(_DWORD *a1, int a2)
{
  int v4; // [sp+0h] [bp-Ch] BYREF
  char v5; // [sp+4h] [bp-8h]

  a1[19] = a2;
  regen_hash((int)a1);
  if ( !a1[55] )
  {
    v4 = a2;
    v5 = 0;
    cg_savelogwork(a1, (int)&v4);
  }
}
