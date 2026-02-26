double __fastcall bitmain_convert_N_to_V_furmula(int32_t N)
{
  double result; // r0

  switch ( g_power_state.power_version )
  {
    case 193u:
      N = bitmain_get_power_fw_version(g_power_state.power_fd);
      if ( N != -2147482880 )
      {
        N = (unsigned __int8)N;
      }

      break;

    default:
      break;
  }

  LODWORD(result) = N;
  return result;
}
