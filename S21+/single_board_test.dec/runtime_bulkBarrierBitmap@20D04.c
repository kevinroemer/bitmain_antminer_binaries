// runtime.bulkBarrierBitmap
void __gostk runtime_bulkBarrierBitmap(uintptr dst, uintptr src, uintptr size, uintptr maskOffset, uint8 *bits)
{
  int v5; // r10
  char *v6; // r2
  int v7; // r11
  int v8; // r1
  uint8 *v9; // r0
  uintptr v10; // r3
  uintptr v11; // r4
  uintptr v12; // r5
  uintptr i; // r6
  uintptr *v15; // r7
  uintptr *v16; // r8
  uintptr *v17; // r8
  uintptr *v18; // r9
  uint8 mask; // [sp+7h] [bp-15h]
  uintptr *srcx; // [sp+Ch] [bp-10h]
  uintptr *dstx; // [sp+10h] [bp-Ch]
  uint8 *v22; // [sp+14h] [bp-8h]
  char *v23; // [sp+18h] [bp-4h]

  v6 = *(char **)(*(_DWORD *)(v5 + 24) + 116);
  v23 = v6;
  v7 = *v6;
  v8 = 1 << ((maskOffset >> 2) & 7);
  v9 = &bits[maskOffset >> 5];
  v10 = size;
  v11 = dst;
  v12 = src;
  for ( i = 0; v10 > i; i += 4 )
  {
    if ( !(_BYTE)v8 )
    {
      if ( !*++v9 )
      {
        i += 28;
        continue;
      }

      LOBYTE(v8) = 1;
    }

    if ( (*v9 & (unsigned __int8)v8) != 0 )
    {
      v22 = v9;
      mask = v8;
      v15 = (uintptr *)(i + v11);
      dstx = (uintptr *)(i + v11);
      if ( v12 )
      {
        v17 = (uintptr *)(i + v12);
        if ( *((_DWORD *)v6 + 611) < (unsigned int)(*((_DWORD *)v6 + 610) + 8) )
        {
          srcx = (uintptr *)(i + v12);
          runtime_wbBufFlush();
          v9 = v22;
          LOBYTE(v8) = mask;
          v6 = v23;
          v10 = size;
          v11 = dst;
          v12 = src;
          v15 = dstx;
          v17 = srcx;
        }

        v18 = *((uintptr **)v6 + 610);
        *((_DWORD *)v6 + 610) = v18 + 2;
        *v18 = *v15;
        v18[1] = *v17;
      }
      else
      {
        if ( *((_DWORD *)v6 + 611) < (unsigned int)(*((_DWORD *)v6 + 610) + 4) )
        {
          runtime_wbBufFlush();
          v9 = v22;
          LOBYTE(v8) = mask;
          v6 = v23;
          v10 = size;
          v11 = dst;
          v12 = src;
          v15 = dstx;
        }

        v16 = *((uintptr **)v6 + 610);
        *((_DWORD *)v6 + 610) = v16 + 1;
        *v16 = *v15;
      }
    }

    LOBYTE(v8) = 2 * v8;
  }
}
