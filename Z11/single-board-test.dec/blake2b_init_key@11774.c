int __fastcall blake2b_init_key(void *a1, unsigned __int8 a2, const void *a3, unsigned __int8 a4)
{
  _BYTE s[128]; // [sp+10h] [bp+10h] BYREF
  _BYTE v10[4]; // [sp+90h] [bp+90h] BYREF
  int v11; // [sp+94h] [bp+94h] BYREF
  _DWORD v12[2]; // [sp+98h] [bp+98h] BYREF
  char v13; // [sp+A0h] [bp+A0h]
  char v14; // [sp+A1h] [bp+A1h]
  _BYTE v15[46]; // [sp+A2h] [bp+A2h] BYREF

  if ( !a2 || a2 > 64u )
  {
    return -1;
  }

  if ( !a3 || !a4 || a4 > 64u )
  {
    return -1;
  }

  v10[0] = a2;
  v10[1] = a4;
  v10[2] = 1;
  v10[3] = 1;
  store32(&v11, 0);
  store64(v12, (int)v12, 0, 0);
  v13 = 0;
  v14 = 0;
  memset(v15, 0, sizeof(v15));
  if ( blake2b_init_param(a1, (int)v10) < 0 )
  {
    return -1;
  }

  memset(s, 0, sizeof(s));
  memcpy(s, a3, a4);
  blake2b_update(a1, s, 128, 0);
  secure_zero_memory(s, 128u);
  return 0;
}
