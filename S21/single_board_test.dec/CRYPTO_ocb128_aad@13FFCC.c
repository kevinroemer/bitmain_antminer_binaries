int __fastcall CRYPTO_ocb128_aad(int a1, char *a2, unsigned int a3)
{
  unsigned int v4; // r0
  __int64 v5; // r2
  char *v6; // r11
  unsigned int v7; // r4
  unsigned __int64 v8; // r2
  int result; // r0
  char *v10; // r12
  __int64 v11; // r2
  __int64 v12; // r4
  __int64 v13; // r6
  __int64 v14; // r8
  __int64 v15; // r4
  unsigned int v16; // t1
  __int64 v17; // r2
  __int64 v18; // r4
  __int64 v19; // r8
  __int64 v20; // r4
  __int64 v21; // r6
  __int64 v22; // r4
  __int64 v23; // r6
  __int64 v24; // r4
  __int64 v25; // r6
  void *v26; // r0
  void (__fastcall *v27)(void *, void *, _DWORD); // r3
  __int64 v28; // r2
  unsigned __int64 v29; // [sp+0h] [bp-34h]
  __int64 v30; // [sp+0h] [bp-34h]
  char *src; // [sp+Ch] [bp-28h]
  unsigned __int64 v32; // [sp+10h] [bp-24h]
  char v33; // [sp+1Ch] [bp-18h]
  unsigned __int64 dest; // [sp+20h] [bp-14h] BYREF
  __int64 v35; // [sp+28h] [bp-Ch]
  _BYTE v36[4]; // [sp+30h] [bp-4h] BYREF

  v4 = a3 >> 4;
  v33 = a3;
  v5 = *(_QWORD *)(a1 + 72);
  src = a2;
  v32 = v5 + v4;
  if ( v32 < v5 + 1 )
  {
LABEL_x40112:
    if ( (v33 & 0xF) != 0 )
    {
      v20 = *(_QWORD *)(a1 + 88);
      v21 = *(_QWORD *)(a1 + 32);
      HIDWORD(dest) = 0;
      v22 = v20 ^ v21;
      v23 = *(_QWORD *)(a1 + 96);
      v30 = v22;
      *(_QWORD *)(a1 + 88) = v22;
      v24 = *(_QWORD *)(a1 + 40);
      LODWORD(dest) = 0;
      LODWORD(v35) = 0;
      v25 = v23 ^ v24;
      *(_QWORD *)(a1 + 96) = v25;
      HIDWORD(v35) = 0;
      v26 = memcpy(&dest, src, v33 & 0xF);
      v36[(v33 & 0xF) - 16] = -128;
      v27 = *(void (__fastcall **)(void *, void *, _DWORD))a1;
      dest ^= v30;
      v35 ^= v25;
      v27(v26, v26, *(_DWORD *)(a1 + 8));
      v28 = *(_QWORD *)(a1 + 112) ^ v35;
      *(_QWORD *)(a1 + 104) ^= dest;
      *(_QWORD *)(a1 + 112) = v28;
    }

    *(_QWORD *)(a1 + 72) = v32;
    return 1;
  }
  else
  {
    v6 = a2 + 16;
    v29 = v5 + 1;
    while ( 1 )
    {
      if ( (v29 & 1) != 0 )
      {
        v7 = 0;
      }
      else
      {
        v8 = v29;
        v7 = 0;
        do
        {
          v8 >>= 1;
          ++v7;
        }
        while ( (v8 & 1) == 0 );
      }

      result = (int)ocb_lookup_l((_DWORD *)a1, v7);
      if ( !result )
      {
        break;
      }

      v10 = v6;
      v11 = *(_QWORD *)result;
      v12 = *(_QWORD *)(a1 + 88);
      __pld(v6 + 32);
      v13 = *(_QWORD *)(a1 + 96);
      ++v29;
      v14 = v12 ^ v11;
      src = v6;
      *(_QWORD *)(a1 + 88) = v12 ^ v11;
      v6 += 16;
      v15 = v13 ^ *(_QWORD *)(result + 8);
      *(_QWORD *)(a1 + 96) = v15;
      v16 = *((_DWORD *)v10 - 4);
      v10 -= 16;
      v17 = *((_QWORD *)v10 + 1);
      dest = __PAIR64__(*((_DWORD *)v10 + 1), v16);
      v35 = v17;
      dest ^= v14;
      LODWORD(v17) = *(_DWORD *)(a1 + 8);
      HIDWORD(v17) = *(_DWORD *)a1;
      v35 ^= v15;
      ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _DWORD))HIDWORD(v17))(&dest, &dest, v17);
      v18 = *(_QWORD *)(a1 + 112);
      v19 = v35;
      *(_QWORD *)(a1 + 104) ^= dest;
      *(_QWORD *)(a1 + 112) = v18 ^ v19;
      if ( v32 < v29 )
      {
        goto LABEL_x40112;
      }
    }
  }

  return result;
}
