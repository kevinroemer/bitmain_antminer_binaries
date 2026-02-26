// runtime.(*pallocBits).findSmallN
retval_4132C __gostk runtime__ptr_pallocBits_findSmallN(runtime_pallocBits *b, uintptr npages, uint searchIdx)
{
  int v3; // r10
  int v4; // r1
  uint v5; // r0
  uint64 *v6; // r1
  uintptr v7; // r2
  uint v8; // r3
  unsigned int v9; // r4
  int v10; // r11
  unsigned int v11; // r5
  unsigned int v12; // r6
  unsigned int v13; // r7
  unsigned int v14; // r8
  unsigned int v15; // r1
  unsigned int v16; // r4
  int v17; // r1
  unsigned int v18; // r9
  unsigned int v19; // r2
  unsigned int v20; // r1
  int v21; // r12
  unsigned int v22; // r2
  unsigned int v23; // r0
  unsigned int v24; // r3
  unsigned int v25; // r8
  int v26; // r0
  uint newSearchIdx; // [sp+4h] [bp-8h]
  uint i; // [sp+8h] [bp-4h]
  retval_4132C result; // [sp+1Ch] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = searchIdx >> 6;
  v6 = (uint64 *)b;
  v7 = npages;
  v8 = -1;
  v9 = 0;
  while ( 1 )
  {
    if ( v5 >= 8 )
    {
      result._r0 = -1;
      result._r1 = v8;
      return result;
    }

    v10 = *(char *)v6;
    v11 = v6[v5];
    v12 = HIDWORD(v6[v5]);
    v13 = ~v11;
    v14 = ~v12;
    if ( v12 == -1 && v11 == -1 )
    {
      v9 = 0;
      goto LABEL_x358;
    }

    if ( v8 == -1 )
    {
      v8 = (__clz(__rbit32(v14)) & ~((int)((~v11 >> 1) + v11 + 1) >> 31)) + __clz(__rbit32(v13)) + (v5 << 6);
    }

    if ( v7 <= (__clz(__rbit32(v12)) & ~((int)((v11 >> 1) - v11) >> 31)) + __clz(__rbit32(v11)) + v9 )
    {
      result._r0 = (v5 << 6) - v9;
      result._r1 = v8;
      return result;
    }

    i = v5;
    newSearchIdx = v8;
    v15 = v7 - 1;
    v16 = 1;
    while ( 1 )
    {
      if ( !v15 )
      {
        goto LABEL_x458;
      }

      if ( v16 >= v15 )
      {
        v17 = v15 & 0x3F;
        v18 = v14 << (32 - v17);
        v19 = v14 >> (v17 - 32);
        v14 &= v14 >> v17;
        if ( (unsigned int)(v17 - 32) >= 256 )
        {
          v19 = 0;
        }

        if ( (unsigned int)(32 - v17) >= 256 )
        {
          v18 = 0;
        }

        v13 &= v18 | (v13 >> v17) | v19;
        v7 = npages;

LABEL_x458:
        v20 = (__clz(__rbit32(v14)) & ~((int)((v13 >> 1) - v13) >> 31)) + __clz(__rbit32(v13));
        goto LABEL_x474;
      }

      v21 = v14 & (v14 >> (v16 & 0x3F));
      v22 = 32 - (v16 & 0x3F);
      v23 = v14 << v22;
      v24 = (v16 & 0x3F) - 32;
      v25 = v14 >> v24;
      if ( v24 >= 256 )
      {
        v25 = 0;
      }

      if ( v22 >= 256 )
      {
        v23 = 0;
      }

      v26 = v13 & (v23 | (v13 >> (v16 & 0x3F)) | v25);
      if ( v26 == 0 && v21 == 0 )
      {
        break;
      }

      v15 -= v16;
      v16 *= 2;
      v7 = npages;
      v8 = newSearchIdx;
      v14 = v21;
      v13 = v26;
      v5 = i;
    }

    v5 = i;
    v7 = npages;
    v8 = newSearchIdx;
    v20 = 64;

LABEL_x474:
    if ( v20 < 64 )
    {
      break;
    }

    v9 = __clz(v12) + __clz(v11 | ((int)((v12 >> 1) - v12) >> 31));
    v6 = (uint64 *)b;

LABEL_x358:
    ++v5;
  }

  result._r0 = v20 + (v5 << 6);
  result._r1 = v8;
  return result;
}
