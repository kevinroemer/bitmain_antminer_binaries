int __fastcall uncompress(int a1, int *a2, unsigned int a3, int a4)
{
  int v4; // r6
  int v6; // r4
  unsigned int v8; // [sp+0h] [bp-38h] BYREF
  int v9; // [sp+4h] [bp-34h]
  int v10; // [sp+Ch] [bp-2Ch]
  int v11; // [sp+10h] [bp-28h]
  int v12; // [sp+14h] [bp-24h]
  int v13; // [sp+20h] [bp-18h]
  int v14; // [sp+24h] [bp-14h]

  v4 = *a2;
  v8 = a3;
  v10 = a1;
  v13 = 0;
  v14 = 0;
  v9 = a4;
  v11 = v4;
  v6 = inflateInit_(&v8, "1.2.8", 56);
  if ( !v6 )
  {
    v6 = inflate(&v8, 4);
    if ( v6 == 1 )
    {
      *a2 = v12;
      return inflateEnd(&v8);
    }
    else
    {
      inflateEnd(&v8);
      if ( v6 == 2 )
      {
        return -3;
      }

      else if ( v6 == -5 && !v9 )
      {
        return -3;
      }
    }
  }

  return v6;
}
