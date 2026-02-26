// time.(*Time).addSec
void __gostk time__ptr_Time_addSec(time_Time *t, int64 d)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r1
  int v5; // r3
  unsigned int v6; // r4
  signed int v7; // r6
  unsigned int ext; // r1
  int ext_high; // r2
  int64 v10; // kr08_8
  int v11; // r1
  _BOOL4 v12; // r2

  v3 = *(_DWORD *)(v2 + 8);
  if ( (t->wall & -9223372036854775808LL) == 0LL )
  {
    v6 = d;
    v7 = HIDWORD(d);
  }
  else
  {
    v4 = (__int64)t->wall >> 31;
    v5 = (LODWORD(t->wall) >> 30) & 1 | (2 * v4);
    v6 = d;
    v7 = HIDWORD(d);
    if ( (((((d + __PAIR64__(v4 >> 31, v5)) >> 32) & 2147483648) == 0LL)
        & (((d + __PAIR64__(v4 >> 31, v5)) >> 32 == 1) | ((int)((d + __PAIR64__(v4 >> 31, v5)) >> 32) <= 0))) != 0 )
    {
      LODWORD(t->wall) = t->wall & 0x3FFFFFFF | (((_DWORD)d + v5) << 30);
      HIDWORD(t->wall) = ((__int64)(d + __PAIR64__(v4 >> 31, v5)) >> 2) | 0x80000000;
      return;
    }

    t->ext = __PAIR64__(v4 >> 31, v5) + 59453308800LL;
    t->wall = t->wall & 0x3FFFFFFF;
  }

  ext = t->ext;
  ext_high = HIDWORD(t->ext);
  v10 = __PAIR64__(v7, v6) + __PAIR64__(ext_high, ext);
  v11 = (v6 + ext > ext) & (ext_high == (__PAIR64__(v7, v6) + __PAIR64__(ext_high, ext)) >> 32)
      | (ext_high < (int)((__PAIR64__(v7, v6) + __PAIR64__(ext_high, ext)) >> 32));
  v12 = v6 != 0 && v7 == 0 || v7 > 0;
  if ( v11 ^ v12 ^ 1 )
  {
    t->ext = v10;
  }

  else if ( v12 )
  {
    t->ext = 9223372036854775807LL;
  }
  else
  {
    t->ext = -9223372036854775807LL;
  }
}
