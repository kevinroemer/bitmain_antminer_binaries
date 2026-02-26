// runtime.vdsoInitFromSysinfoEhdr
void __gostk runtime_vdsoInitFromSysinfoEhdr(runtime_vdsoInfo *info, runtime_elfEhdr *hdr)
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  uint8 *v5; // r5
  unsigned __int16 v6; // r0
  uintptr v7; // r1
  unsigned int e_phnum; // r8
  int v9; // r8
  char *v10; // r7
  uint8 *symstrings; // r3
  int v12; // r3
  uint16 *v13; // r3
  unsigned int v14; // r0
  unsigned __int32 *v15; // r2
  signed __int32 *v16; // r5
  int v17; // r6
  uint16 *v18; // r7
  uint16 *versym; // r6
  unsigned __int32 v20; // r1
  unsigned __int32 v21; // r3
  uint32 *v22; // r6
  unsigned __int32 v23; // r3
  uint32 *v24; // r0
  signed __int32 v25; // r3
  unsigned int v26; // r1
  bool v27; // cf
  signed __int32 v28; // r6
  uint32 *v29; // r8
  signed __int32 v30; // r9
  uint32 *v31; // r0
  uint32 *v32; // r0

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  info->valid = 0;
  info->loadAddr = (uintptr)hdr;
  v5 = &hdr->e_ident[hdr->e_phoff];
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    e_phnum = hdr->e_phnum;
    if ( e_phnum <= v6 )
    {
      break;
    }

    v9 = *(_DWORD *)&v5[32 * v6];
    v10 = (char *)&v5[32 * v6];
    if ( v9 == 1 )
    {
      if ( !v4 )
      {
        info->loadOffset = *((_DWORD *)v10 + 1) - *((_DWORD *)v10 + 2) + info->loadAddr;
      }

      v4 = 1;
    }

    else if ( v9 == 2 )
    {
      v7 = *((_DWORD *)v10 + 1) + info->loadAddr;
    }

    ++v6;
  }

  if ( v4 )
  {
    if ( v7 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        symstrings = (uint8 *)info->symstrings;
        runtime_gcWriteBarrier4();
        *(_DWORD *)e_phnum = v12;
        *(_DWORD *)(e_phnum + 4) = info->symtab;
        *(_DWORD *)(e_phnum + 8) = info->versym;
        *(_DWORD *)(e_phnum + 12) = info->verdef;
      }

      info->symstrings = nullptr;
      info->symtab = nullptr;
      v13 = nullptr;
      info->versym = nullptr;
      info->verdef = nullptr;
      v14 = 0;
      v15 = nullptr;
      v16 = nullptr;
      while ( 1 )
      {
        if ( v14 >= 268435455 )
        {
          runtime_panicIndex();
        }

        v17 = *(_DWORD *)(v7 + 8 * v14);
        if ( !v17 )
        {
          break;
        }

        e_phnum = info->loadOffset;
        v18 = (uint16 *)(e_phnum + *(_DWORD *)(v7 + 8 * v14 + 4));
        if ( v17 > 6 )
        {
          switch ( v17 )
          {
            case 1879047925:
              v15 = (unsigned __int32 *)(e_phnum + *(_DWORD *)(v7 + 8 * v14 + 4));
              break;

            case 1879048176:
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)e_phnum = v18;
                *(_DWORD *)(e_phnum + 4) = info->versym;
              }

              info->versym = (uint16 (*)[1073741823])v18;
              break;

            case 1879048188:
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)e_phnum = v18;
                *(_DWORD *)(e_phnum + 4) = info->verdef;
              }

              info->verdef = (runtime_elfVerdef *)v18;
              break;
          }
        }
        else
        {
          switch ( v17 )
          {
            case 4:
              v16 = (signed __int32 *)(e_phnum + *(_DWORD *)(v7 + 8 * v14 + 4));
              break;

            case 5:
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)e_phnum = v18;
                *(_DWORD *)(e_phnum + 4) = info->symstrings;
              }

              info->symstrings = (uint8 (*)[2147483647])v18;
              break;

            case 6:
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)e_phnum = v18;
                *(_DWORD *)(e_phnum + 4) = info->symtab;
              }

              info->symtab = (runtime_elfSym (*)[134217727])v18;
              break;
          }
        }

        ++v14;
      }

      if ( info->symstrings )
      {
        if ( info->symtab )
        {
          if ( v16 || v15 )
          {
            if ( !info->verdef )
            {
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                versym = (uint16 *)info->versym;
                runtime_gcWriteBarrier1();
                *(_DWORD *)e_phnum = versym;
              }

              info->versym = (uint16 (*)[1073741823])v13;
            }

            if ( v15 )
            {
              v20 = *v15;
              info->symOff = v15[1];
              v21 = v15[2];
              if ( v21 + 4 > 536870911 )
              {
                runtime_panicSliceBU();
              }

              v22 = (unsigned __int32 *)((char *)v15 + (((int)(v21 - 536870907) >> 31) & (4 * (v21 + 4))));
              if ( v20 > 536870907 - v21 )
              {
                runtime_panicSliceAcapU();
              }

              info->bucket.len = v20;
              info->bucket.cap = 536870907 - v21;
              v23 = v20 + v21;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)e_phnum = v22;
                *(_DWORD *)(e_phnum + 4) = info->bucket.array;
              }

              info->bucket.array = v22;
              if ( v23 + 4 > 536870911 )
              {
                runtime_panicSliceBU();
              }

              info->chain.len = 536870907 - v23;
              info->chain.cap = 536870907 - v23;
              v24 = (unsigned __int32 *)((char *)v15 + (((int)(v23 - 536870907) >> 31) & (4 * (v23 + 4))));
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)e_phnum = v24;
                *(_DWORD *)(e_phnum + 4) = info->chain.array;
              }

              info->chain.array = v24;
              info->isGNUHash = 1;
            }
            else
            {
              v25 = *v16;
              v26 = *v16 + 2;
              if ( v26 > 536870911 )
              {
                runtime_panicSliceAlenU();
              }

              v27 = (unsigned int)*v16 < 4294967294;
              if ( v26 < 2 )
              {
                runtime_panicSliceB();
              }

              v28 = v16[1];
              info->bucket.len = v25;
              info->bucket.cap = 536870909;
              v29 = (uint32 *)(v16 + 2);
              v30 = v25 + v28;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v29 = (uint32)v31;
                v16[3] = (signed __int32)info->bucket.array;
                v29 = v31;
              }

              info->bucket.array = v29;
              if ( (unsigned int)(v30 + 2) > 536870911 )
              {
                runtime_panicSliceAlenU();
              }

              if ( v30 + 2 < v26 )
              {
                runtime_panicSliceBU();
              }

              info->chain.len = v28;
              info->chain.cap = 536870909 - v25;
              v32 = (uint32 *)((char *)v16 + (((v25 - 536870909) >> 31) & (4 * v26)));
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v29 = (uint32)v32;
                v29[1] = (uint32)info->chain.array;
              }

              info->chain.array = v32;
            }

            info->valid = 1;
          }
        }
      }
    }
  }
}
