int __fastcall blake2b_init(void *a1, unsigned __int8 a2)
{
  _BYTE v5[4]; // [sp+8h] [bp+8h] BYREF
  int v6; // [sp+Ch] [bp+Ch] BYREF
  _DWORD v7[2]; // [sp+10h] [bp+10h] BYREF
  char v8; // [sp+18h] [bp+18h]
  char v9; // [sp+19h] [bp+19h]
  _BYTE v10[46]; // [sp+1Ah] [bp+1Ah] BYREF

  if ( !a2 || a2 > 64u )
  {
    return -1;
  }

  v5[0] = a2;
  v5[1] = 0;
  v5[2] = 1;
  v5[3] = 1;
  store32(&v6, 0);
  store64(v7, (int)v7, 0, 0);
  v8 = 0;
  v9 = 0;
  memset(v10, 0, sizeof(v10));
  return blake2b_init_param(a1, (int)v5);
}
