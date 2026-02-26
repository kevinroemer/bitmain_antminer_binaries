// reflect.typesByString
_slice__ptr_internal_abi_Type __gostk reflect_typesByString(string s)
{
  int v1; // r10
  int v2; // r1
  _DWORD *v3; // r0
  unsafe_Pointer *v4; // r1
  unsigned int v5; // r2
  int v6; // r3
  int v7; // r4
  unsigned int oldCap; // r5
  signed __int32 v9; // r6
  _ptr_internal_abi_Type *v10; // r7
  int v11; // r9
  char *v12; // r12
  unsigned int v13; // lr
  _DWORD *v14; // r8
  unsigned int v15; // r2
  unsigned int v16; // r0
  unsigned int v17; // r2
  signed __int32 v18; // r2
  signed __int32 v19; // r4
  internal_abi_Type *p_t; // r3
  _BYTE v21[32]; // [sp+4h] [bp-70h]
  unsigned int v22; // [sp+28h] [bp-4Ch]
  signed __int32 v23; // [sp+2Ch] [bp-48h]
  unsigned int v24; // [sp+30h] [bp-44h]
  int v25; // [sp+34h] [bp-40h]
  int offsI; // [sp+38h] [bp-3Ch]
  _DWORD *v27; // [sp+3Ch] [bp-38h]
  int j; // [sp+40h] [bp-34h]
  int i; // [sp+48h] [bp-2Ch]
  reflect_rtype *typ; // [sp+58h] [bp-1Ch]
  unsafe_Pointer *sections_array; // [sp+5Ch] [bp-18h]
  char *section; // [sp+60h] [bp-14h]
  _ptr_internal_abi_Type *v33; // [sp+64h] [bp-10h]
  int v34; // [sp+68h] [bp-Ch]
  _DWORD *v35; // [sp+70h] [bp-4h]
  _slice__ptr_internal_abi_Type result; // [sp+80h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  *(retval_8872C *)v21 = reflect_typelinks();
  v3 = *(_DWORD **)&v21[12];
  v4 = *(unsafe_Pointer **)v21;
  sections_array = *(unsafe_Pointer **)v21;
  v5 = *(_DWORD *)&v21[4];
  v22 = *(_DWORD *)&v21[4];
  v6 = *(_DWORD *)&v21[16];
  v25 = *(_DWORD *)&v21[16];
  v7 = 0;
  oldCap = 0;
  v9 = 0;
  v10 = nullptr;
  while ( v7 < v6 )
  {
    if ( v7 >= v5 )
    {
      runtime_panicIndex();
    }

    offsI = v7;
    v24 = oldCap;
    v23 = v9;
    v33 = v10;
    v35 = v3;
    v27 = (_DWORD *)v3[1];
    v11 = *v3;
    v34 = *v3;
    v12 = (char *)v4[v7];
    section = v12;
    v13 = (unsigned int)v27;
    i = 0;
    v14 = v27;
    while ( 1 )
    {
      v15 = i;
      if ( (int)v14 <= i )
      {
        break;
      }

      if ( v13 <= ((unsigned int)v14 + i) >> 1 )
      {
        runtime_panicIndex();
      }

      reflect__ptr_rtype_String((reflect_rtype *)&v12[*(_DWORD *)(v11 + 4 * (((unsigned int)v14 + i) >> 1))]);
      v21[12] = s.len;
      runtime_cmpstring();
      if ( *(int *)&v21[16] < 0 )
      {
        v17 = (((unsigned int)v14 + i) >> 1) + 1;
        v16 = (unsigned int)v14;
      }
      else
      {
        v16 = ((unsigned int)v14 + i) >> 1;
        v17 = i;
      }

      v13 = (unsigned int)v27;
      v12 = section;
      v11 = v34;
      v4 = sections_array;
      v6 = v25;
      v7 = offsI;
      oldCap = v24;
      v9 = v23;
      v10 = v33;
      i = v17;
      v14 = (_DWORD *)v16;
      v3 = v35;
    }

    while ( (int)v15 < (int)v13 )
    {
      if ( v15 >= v13 )
      {
        runtime_panicIndex();
      }

      j = v15;
      typ = (reflect_rtype *)&v12[*(_DWORD *)(v11 + 4 * v15)];
      if ( s.len != reflect__ptr_rtype_String(typ).len || (runtime_memequal(), !v21[12]) )
      {
        v3 = v35;
        v4 = sections_array;
        v6 = v25;
        v7 = offsI;
        break;
      }

      v18 = v9 + 1;
      if ( oldCap < v9 + 1 )
      {
        *(runtime_slice *)&v21[20] = runtime_growslice(
                                       v10,
                                       v9 + 1,
                                       oldCap,
                                       1,
                                       (internal_abi_Type *)&RTYPE__ptr_internal_abi_Type);
        v10 = *(_ptr_internal_abi_Type **)&v21[20];
        v18 = *(_DWORD *)&v21[24];
        oldCap = *(_DWORD *)&v21[28];
      }

      v19 = v18 - 1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        p_t = &typ->t;
        *v14 = typ;
        v14[1] = v10[v19];
      }
      else
      {
        p_t = &typ->t;
      }

      v10[v19] = p_t;
      v14 = (_DWORD *)(j + 1);
      v12 = section;
      v11 = v34;
      v13 = (unsigned int)v27;
      v3 = v35;
      v4 = sections_array;
      v6 = v25;
      v7 = offsI;
      v9 = v18;
      v15 = j + 1;
    }

    v3 += 3;
    ++v7;
    v5 = v22;
  }

  result.array = v10;
  result.len = v9;
  result.cap = oldCap;
  return result;
}
