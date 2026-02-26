int __fastcall set_PIC16F1704_voltage_z9(int result, unsigned __int8 a2, __int16 a3)
{
  unsigned __int8 src[3]; // [sp+10h] [bp+0h] BYREF
  unsigned __int8 v4[9]; // [sp+13h] [bp+3h]
  unsigned int i; // [sp+1Ch] [bp+Ch]

  *(_DWORD *)&v4[1] = result;
  v4[0] = a2;
  *(_WORD *)src = a3;
  for ( i = 0; i <= 3; ++i )
  {
    PIC16F1704_i2c_forward_send(v4[1], v4[0], isl68127_i2c_dev_addr[i], 0, 0, 1u, nullptr);
    result = PIC16F1704_i2c_forward_send(v4[1], v4[0], isl68127_i2c_dev_addr[i], 0, 33, 2u, src);
  }

  return result;
}
