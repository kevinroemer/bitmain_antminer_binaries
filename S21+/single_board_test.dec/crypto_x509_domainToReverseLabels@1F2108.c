// crypto/x509.domainToReverseLabels
retval_1F2108 __gostk crypto_x509_domainToReverseLabels(string domain)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  uint8 *str; // r3
  unsigned int len; // r4
  string *oldPtr; // r0
  unsigned int oldCap; // r1
  signed __int32 v8; // r2
  int i; // r5
  int v10; // r5
  int v11; // r6
  unsigned int v12; // r2
  int v13; // r7
  unsigned int v14; // r8
  uint8 *v15; // r6
  int v16; // r9
  uint8 **v17; // r8
  int v18; // r4
  int v19; // r6
  uint8 *v20; // r7
  signed __int32 v21; // r3
  __int32 v22; // r4
  uint8 *v23; // r5
  int pos; // r6
  unsigned int r; // r7
  retval_7D5F8 v26; // kr00_8
  runtime_slice v27; // [sp+18h] [bp-38h]
  runtime_slice v28; // [sp+18h] [bp-38h]
  runtime_slice v29; // [sp+18h] [bp-38h]
  __int32 v30; // [sp+30h] [bp-20h]
  signed __int32 v31; // [sp+34h] [bp-1Ch]
  signed __int32 v32; // [sp+38h] [bp-18h]
  unsigned int v33; // [sp+3Ch] [bp-14h]
  uint8 *domain_str_0; // [sp+40h] [bp-10h]
  uint8 *v35; // [sp+44h] [bp-Ch]
  string *v36; // [sp+4Ch] [bp-4h]
  retval_1F2108 reverseLabels; // [sp+5Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  str = domain.str;
  len = domain.len;
  oldPtr = nullptr;
  oldCap = 0;
  v8 = 0;
  while ( len )
  {
    for ( i = len - 1; i >= 0; --i )
    {
      if ( i >= len )
      {
        runtime_panicIndex();
      }

      if ( str[i] == 46 )
      {
        goto LABEL_x150;
      }
    }

    i = -1;

LABEL_x150:
    domain_str_0 = str;
    if ( i == -1 )
    {
      v10 = v8 + 1;
      if ( oldCap < v8 + 1 )
      {
        v27 = runtime_growslice(oldPtr, v8 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_string);
        oldPtr = (string *)v27.array;
        v10 = v27.len;
        oldCap = v27.cap;
        str = domain_str_0;
      }

      v11 = v10 - 1;
      oldPtr[v10 - 1].len = len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = str;
        v1[1] = oldPtr[v11].str;
      }

      oldPtr[v11].str = str;
      v12 = 0;
      str = nullptr;
    }
    else
    {
      if ( len < i + 1 )
      {
        runtime_panicSliceB();
      }

      v13 = v8 + 1;
      v14 = len - i;
      v15 = &str[(i + 1) & ((int)(1 - (len - i)) >> 31)];
      if ( oldCap < v8 + 1 )
      {
        v28 = runtime_growslice(oldPtr, v8 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_string);
        oldPtr = (string *)v28.array;
        v13 = v28.len;
        oldCap = v28.cap;
        str = domain_str_0;
        v14 = len - i;
      }

      v16 = v13 - 1;
      oldPtr[v13 - 1].len = v14 - 1;
      v17 = *(uint8 ***)&runtime_writeBarrier.enabled;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v17 = v15;
        v17[1] = oldPtr[v16].str;
      }

      oldPtr[v16].str = v15;
      if ( i > len )
      {
        runtime_panicSliceAlen();
      }

      if ( i )
      {
        v1 = nullptr;
        v18 = v13;
      }
      else
      {
        v18 = v13 + 1;
        if ( oldCap < v13 + 1 )
        {
          v29 = runtime_growslice(oldPtr, v13 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_string);
          oldPtr = (string *)v29.array;
          v18 = v29.len;
          oldCap = v29.cap;
          str = domain_str_0;
        }

        v19 = v18 - 1;
        v1 = nullptr;
        oldPtr[v18 - 1].len = 0;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v20 = oldPtr[v19].str;
          runtime_gcWriteBarrier1();
          MEMORY[0] = v20;
          v1 = nullptr;
        }

        oldPtr[v19].str = nullptr;
      }

      v12 = i;
      v10 = v18;
    }

    len = v12;
    v8 = v10;
  }

  if ( !v8 || oldPtr->len )
  {
    v33 = oldCap;
    v32 = v8;
    v36 = oldPtr;
    v21 = 0;

LABEL_x378:
    if ( v21 >= v8 )
    {
      reverseLabels.reverseLabels.array = oldPtr;
      reverseLabels.reverseLabels.len = v8;
      reverseLabels.reverseLabels.cap = oldCap;
      reverseLabels.ok = 1;
    }
    else
    {
      v22 = oldPtr[v21].len;
      v23 = oldPtr[v21].str;
      if ( v22 )
      {
        v31 = v21;
        v35 = oldPtr[v21].str;
        v30 = oldPtr[v21].len;
        pos = 0;
        do
        {
          if ( pos >= v22 )
          {
            ++v21;
            goto LABEL_x378;
          }

          r = v23[pos];
          if ( r >= 128 )
          {
            v26 = runtime_decoderune((string)__PAIR64__(v22, (unsigned int)v23), pos);
            pos = v26.pos;
            r = v26.r;
            oldPtr = v36;
            oldCap = v33;
            v8 = v32;
            v21 = v31;
            v22 = v30;
            v23 = v35;
          }
          else
          {
            ++pos;
          }
        }
        while ( r - 33 <= 93 );

        reverseLabels.reverseLabels.array = nullptr;
        reverseLabels.reverseLabels.len = 0;
        reverseLabels.reverseLabels.cap = 0;
        reverseLabels.ok = 0;
      }
      else
      {
        reverseLabels.reverseLabels.array = nullptr;
        reverseLabels.reverseLabels.len = 0;
        reverseLabels.reverseLabels.cap = 0;
        reverseLabels.ok = 0;
      }
    }
  }
  else
  {
    reverseLabels.reverseLabels.array = nullptr;
    reverseLabels.reverseLabels.len = 0;
    reverseLabels.reverseLabels.cap = 0;
    reverseLabels.ok = 0;
  }

  return reverseLabels;
}
