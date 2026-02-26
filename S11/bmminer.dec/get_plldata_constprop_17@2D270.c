int __fastcall get_plldata_constprop_17(int a1, _DWORD *a2, __int16 *a3, _DWORD *a4)
{
  char **v7; // r4
  int v8; // r5
  const char *i; // r0
  char *v10; // r5
  int v11; // r10
  void *v12; // r6
  void *v13; // r4
  __int16 v14; // r5
  int result; // r0
  char s[12]; // [sp+4h] [bp-6Ch] BYREF
  char v17[32]; // [sp+10h] [bp-60h] BYREF
  char v18[32]; // [sp+30h] [bp-40h] BYREF
  char v19[32]; // [sp+50h] [bp-20h] BYREF

  v7 = &off_60FF8;
  sprintf(s, "%d", a1);
  v8 = 0;
  memset(v17, 0, sizeof(v17));
  memset(v18, 0, sizeof(v18));
  memset(v19, 0, sizeof(v19));
  for ( i = "100"; ; i = *(v7 - 4) )
  {
    v7 += 4;
    if ( !memcmp(i, s, 4u) )
    {
      v10 = &_PRETTY_FUNCTION___14958[16 * v8];
      v11 = *((_DWORD *)v10 + 12);
      v12 = *((void **)v10 + 11);
      v13 = *((void **)v10 + 13);
      v14 = v11;
      goto LABEL_x2EA;
    }

    if ( ++v8 == 114 )
    {
      break;
    }
  }

  v14 = 1056;
  v13 = &unk_400241;
  v12 = &loc_40040;
  v11 = 1056;

LABEL_x2EA:
  sprintf(v17, "%08x", v12);
  sprintf(v18, "%04x", v11);
  result = sprintf(v19, "%04x", v13);
  *a2 = v12;
  *a3 = v14;
  *a4 = v13;
  return result;
}
