/*
 * FUN_18007dae8 at 18007dae8
 * undefined FUN_18007dae8(void)
 * Address ranges: 18007dae8-18007dbb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * FUN_18007dae8(uint param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1 >> 4 & 0xf) {
  case 0:
    pcVar1 = s_POSITION_18022d170;
    break;
  case 1:
    pcVar1 = s_BLENDWEIGHT_18022e178;
    break;
  case 2:
    pcVar1 = s_BLENDINDICES_18022e190;
    break;
  case 3:
    pcVar1 = s_NORMAL_18022e184;
    break;
  case 4:
    pcVar1 = s_PSIZE_18022e1a8;
    break;
  case 5:
    pcVar1 = s_TEXCOORD_18022d180;
    break;
  case 6:
    pcVar1 = s_TANGENT_18022e1a0;
    break;
  case 7:
    pcVar1 = s_BINORMAL_18022e1c0;
    break;
  case 8:
    pcVar1 = s_TESSFACTOR_18022e1b0;
    break;
  case 9:
    pcVar1 = s_POSITIONT_18022e1d0;
    break;
  case 10:
    pcVar1 = s_COLOR_18022df78;
    break;
  case 0xb:
    pcVar1 = &DAT_18022e1cc;
    break;
  case 0xc:
    pcVar1 = s_DEPTH_18022e1e4;
    break;
  case 0xd:
    pcVar1 = s_SAMPLE_18022e1dc;
  }
  return pcVar1;
}

