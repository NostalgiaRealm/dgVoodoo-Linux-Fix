/*
 * FUN_100a3748 at 100a3748
 * undefined FUN_100a3748(void)
 * Address ranges: 100a3748-100a3817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_100a3748(byte param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1 >> 4) {
  case 0:
    pcVar1 = s_POSITION_10162440;
    break;
  case 1:
    pcVar1 = s_BLENDWEIGHT_101634d0;
    break;
  case 2:
    pcVar1 = s_BLENDINDICES_101634e0;
    break;
  case 3:
    pcVar1 = s_NORMAL_101634f0;
    break;
  case 4:
    pcVar1 = s_PSIZE_101634f8;
    break;
  case 5:
    pcVar1 = s_TEXCOORD_10162450;
    break;
  case 6:
    pcVar1 = s_TANGENT_10163500;
    break;
  case 7:
    pcVar1 = s_BINORMAL_10163508;
    break;
  case 8:
    pcVar1 = s_TESSFACTOR_10163518;
    break;
  case 9:
    pcVar1 = s_POSITIONT_10163528;
    break;
  case 10:
    pcVar1 = s_COLOR_10163114;
    break;
  case 0xb:
    pcVar1 = &DAT_10163534;
    break;
  case 0xc:
    pcVar1 = s_DEPTH_10163538;
    break;
  case 0xd:
    pcVar1 = s_SAMPLE_10163540;
  }
  return pcVar1;
}

