int __fastcall i2d_DHxparams(_DWORD *a1, void **a2)
{
  signed int v2; // r5
  signed int v3; // r4
  signed int v4; // r2
  int v5; // r3
  int v6; // r2
  int v7; // r0
  _DWORD *v8; // r4
  _DWORD v10[2]; // [sp+4h] [bp-2Ch] BYREF
  _DWORD v11[4]; // [sp+Ch] [bp-24h] BYREF
  signed int v12[5]; // [sp+1Ch] [bp-14h] BYREF

  v2 = a1[3];
  v3 = a1[9];
  v4 = a1[10];
  v5 = a1[13];
  v12[0] = a1[2];
  v12[2] = v2;
  v12[1] = v3;
  v12[3] = v4;
  if ( v5 && (v6 = a1[11]) != 0 && (v7 = a1[12], v7 > 0) )
  {
    v11[0] = v7;
    v8 = v10;
    v11[2] = v6;
    v10[1] = v5;
    v11[3] = 8;
    v10[0] = v11;
  }
  else
  {
    v8 = nullptr;
  }

  v12[4] = (signed int)v8;
  return ASN1_item_i2d(v12, a2, DHxparams_it);
}
