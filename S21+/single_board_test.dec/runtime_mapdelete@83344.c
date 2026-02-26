// runtime.mapdelete
void __gostk runtime_mapdelete(internal_abi_MapType *t, runtime_hmap *h, void *key)
{
  internal_abi_MapType *v3; // r4
  int v4; // r10
  int v5; // r1
  runtime_hmap *v6; // r0
  uintptr tab; // r0
  runtime_hmap *v8; // r1
  uintptr v9; // r2
  uintptr v10; // r0
  int v11; // r2
  interface__0 v12; // r0
  unsigned int i; // r5
  _DWORD *v14; // r8
  _DWORD *v15; // r2
  int v16; // r6
  internal_abi_MapType *v17; // r2
  _DWORD *v18; // r3
  char v19; // t1
  int v20; // r4
  internal_abi_Type *v21; // r3
  unsigned int v22; // r6
  runtime_bmap *v23; // r7
  uint8 *v24; // r3
  uint8 v25; // t1
  int v26; // r5
  uintptr *p_Size; // r0
  char *v28; // r4
  _BYTE *v29; // r3
  runtime_bmap *v30; // r3
  runtime_hmap *v31; // r0
  signed __int32 v32; // r1
  int v33; // r11
  runtime_bmap *v34; // r0
  int v35; // r11
  runtime_bmap *v36; // r7
  string s; // [sp+4h] [bp-2Ch]
  string sa; // [sp+4h] [bp-2Ch]
  int sb; // [sp+4h] [bp-2Ch]
  uint32 s_4; // [sp+8h] [bp-28h]
  uintptr s_4a; // [sp+8h] [bp-28h]
  error_0 v42; // [sp+Ch] [bp-24h]
  uint8 top; // [sp+17h] [bp-19h]
  uintptr hash; // [sp+1Ch] [bp-14h]
  uintptr bucket; // [sp+20h] [bp-10h]
  _BYTE *k2; // [sp+24h] [bp-Ch]
  runtime_bmap *bOrig; // [sp+28h] [bp-8h]
  runtime_bmap *b; // [sp+2Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = h;
  if ( h && h->count )
  {
    if ( (h->flags & 4) != 0 )
    {
      s.str = (uint8 *)"concurrent map writes";
      s.len = 21;
      runtime_fatal(s);
      v6 = h;
    }

    s_4 = v6->hash0;
    (*(void (**)(void))t->Hasher)();
    tab = (uintptr)v42.tab;
    v8 = h;
    h->flags ^= 4u;
    v9 = (int)v42.tab & ((1 << (h->B & 0x1F)) - 1);
    if ( h->oldbuckets )
    {
      hash = (uintptr)v42.tab;
      bucket = (int)v42.tab & ((1 << (h->B & 0x1F)) - 1);
      runtime_growWork(t, h, v9);
      tab = hash;
      v8 = h;
      v9 = bucket;
    }

    v3 = t;
    v10 = HIBYTE(tab);
    v11 = (int)v8->buckets + t->BucketSize * v9;
    if ( (unsigned __int8)v10 < 5u )
    {
      LOBYTE(v10) = v10 + 5;
    }

    bOrig = (runtime_bmap *)v11;
    top = v10;
  }
  else
  {
    if ( (t->Flags & 0x10) != 0 )
    {
      v42 = runtime_mapKeyError2(t->Key, key);
      v12 = (interface__0)v42;
    }
    else
    {
      v12 = 0;
    }

    if ( !v12._type )
    {
      return;
    }

    v12._type = (internal_abi_Type *)v12._type->PtrBytes;
    runtime_gopanic(v12);

LABEL_x49C:
    v11 = *(_DWORD *)(v11 + v3->BucketSize - 4);
  }

  if ( v11 )
  {
    b = (runtime_bmap *)v11;
    for ( i = 0; ; ++i )
    {
      if ( i >= 8 )
      {
        goto LABEL_x49C;
      }

      v14 = (_DWORD *)(unsigned __int8)v10;
      if ( (unsigned __int8)v10 == *(unsigned __int8 *)(v11 + i) )
      {
        v15 = (_DWORD *)(v11 + i * v3->KeySize + 8);
        k2 = v15;
        if ( (v3->Flags & 1) != 0 )
        {
          v16 = *v15;
        }

        (*(void (**)(void))v3->Key->Equal)();
        if ( LOBYTE(v42.tab) )
        {
          v17 = t;
          if ( (t->Flags & 1) != 0 )
          {
            v18 = k2;
            v19 = *k2;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v20 = *(_DWORD *)k2;
              runtime_gcWriteBarrier1();
              *v14 = v20;
            }

            *v18 = 0;
          }
          else
          {
            v21 = t->Key;
            if ( v21->PtrBytes )
            {
              runtime_memclrHasPointers(k2, v21->Size_);
              v17 = t;
            }
          }

          v22 = i;
          v23 = b;
          v24 = &b[v17->KeySize + 1].tophash[v17->ValueSize * i];
          if ( (v17->Flags & 2) != 0 )
          {
            v25 = *v24;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              v26 = *(_DWORD *)v24;
              runtime_gcWriteBarrier1();
              *v14 = v26;
            }

            *(_DWORD *)v24 = 0;
          }
          else
          {
            p_Size = &v17->Elem->Size_;
            if ( p_Size[1] )
            {
              runtime_memclrHasPointers(&b[v17->KeySize + 1].tophash[v17->ValueSize * i], *p_Size);
            }
            else
            {
              sb = (int)&b[v17->KeySize + 1].tophash[v17->ValueSize * i];
              s_4a = *p_Size;
              runtime_memclrNoHeapPointers();
            }

            v17 = t;
            v22 = i;
            v23 = b;
          }

          v23->tophash[v22] = 1;
          if ( v22 == 7 )
          {
            v28 = (char *)v23;
            v29 = *(_BYTE **)&v23->tophash[v17->BucketSize - 4];
            if ( v29 && *v29 )
            {
              goto LABEL_x6F0;
            }
          }
          else
          {
            if ( v23->tophash[v22 + 1] )
            {
LABEL_x6F0:
              v31 = h;
              v32 = h->count--;
              if ( v32 == 1 )
              {
                h->hash0 = runtime_rand();
                v31 = h;
              }

              v8 = v31;
              break;
            }

            v28 = (char *)v23;
          }

          v30 = bOrig;
          do
          {
            v33 = *v28;
            v28[v22] = 0;
            if ( v22 )
            {
              --v22;
            }
            else
            {
              if ( v28 == (char *)v30 )
              {
                goto LABEL_x6F0;
              }

              v34 = v30;
              do
              {
                v36 = v30;
                v30 = *(runtime_bmap **)&v30->tophash[v17->BucketSize - 4];
              }
              while ( v28 != (char *)v30 );

              v30 = v34;
              v22 = 7;
              v28 = (char *)v36;
            }

            if ( v22 >= 8 )
            {
              runtime_panicIndexU();
            }

            v35 = *v28;
          }
          while ( v28[v22] == 1 );

          goto LABEL_x6F0;
        }

        LOBYTE(v10) = top;
        v8 = h;
        v11 = (int)b;
        v3 = t;
      }
      else
      {
        *(_BYTE *)(v11 + i);
        if ( !*(_BYTE *)(v11 + i) )
        {
          break;
        }
      }
    }
  }

  if ( (v8->flags & 4) == 0 )
  {
    sa.str = (uint8 *)"concurrent map writes";
    sa.len = 21;
    runtime_fatal(sa);
    v8 = h;
  }

  v8->flags &= ~4u;
}
